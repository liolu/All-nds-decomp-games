/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct TypeInfo {
    void *vtable;
    char *name;
} TypeInfo;

typedef struct {
    s32 offset;
    TypeInfo *type;
} VtableHead;

typedef struct {
    TypeInfo *type;
    s32 flags;
} BaseEntry;

typedef struct {
    TypeInfo info;
    TypeInfo *base;
} SiTypeInfo;

typedef struct {
    TypeInfo info;
    u32 flags;
    s32 count;
    BaseEntry bases[1];
} VmiTypeInfo;

typedef struct {
    /* 0x00 */ char *srcObject;
    /* 0x04 */ TypeInfo *srcType;
    /* 0x08 */ TypeInfo *dstType;
    /* 0x0c */ char *dstObject;
    /* 0x10 */ u8 srcBelowDstPublic;
    /* 0x11 */ u8 dstAmbiguous;
    /* 0x12 */ u8 srcPublic;
    /* 0x13 */ u8 pad13;
    /* 0x14 */ char *foundDst;
    /* 0x18 */ u8 foundPublicFromDst;
    /* 0x19 */ u8 foundAmbiguous;
    /* 0x1a */ u8 pad1a[2];
    /* 0x1c */ char *curDst;
    /* 0x20 */ u8 belowDst;
    /* 0x21 */ u8 publicPath;
} CastState;

extern VtableHead data_02092d68;
extern VtableHead data_02092d78;

s32 func_0200873c(TypeInfo *a, TypeInfo *b);
s32 func_02005e00(const char *a, const char *b);

static inline s32 SameVtable(VtableHead *a, VtableHead *b) {
    if (a == b) {
        return 1;
    }
    if (a != 0) {
        TypeInfo *x = a->type;
        TypeInfo *y = b->type;
        if (x != 0) {
            return func_02005e00(x->name, y->name) == 0;
        }
    }
    return 0;
}

void func_02008810(char *object, TypeInfo *type, CastState *state) {
    VtableHead *head;

    if (state->srcObject == object && func_0200873c(state->srcType, type)) {
        if (state->publicPath) {
            state->srcPublic = 1;
        }
        if (state->curDst == 0) {
            return;
        }
        if (state->foundDst == 0) {
            state->foundDst = state->curDst;
        } else if (state->foundDst != state->curDst) {
            state->foundAmbiguous = 1;
        }
        if (state->belowDst) {
            state->foundPublicFromDst = 1;
        }
        return;
    }
    {
        char *curDst = state->curDst;
        u8 belowDst = state->belowDst;
        u8 publicPath = state->publicPath;

        if (func_0200873c(state->dstType, type)) {
            if (state->dstObject == 0) {
                state->dstObject = object;
            } else if (state->dstObject != object) {
                state->dstAmbiguous = 1;
            }
            if (state->publicPath) {
                state->srcBelowDstPublic = 1;
            }
            state->curDst = object;
            state->belowDst = 1;
        }
        head = (VtableHead *) ((char *) type->vtable - 8);
        if (SameVtable(head, &data_02092d68)) {
            s32 i;
            VmiTypeInfo *vmi = (VmiTypeInfo *) type;
            s32 count = vmi->count;
            u8 below = state->belowDst;
            u8 pub = state->publicPath;

            for (i = 0; i < count; i++) {
                BaseEntry *b = &vmi->bases[i];
                char *base;
                if (!(b->flags & 2)) {
                    state->belowDst = 0;
                    state->publicPath = 0;
                }
                if (!(b->flags & 1)) {
                    base = object + (b->flags >> 8);
                } else {
                    base = object + *(s32 *) (*(char **) object + (b->flags >> 8));
                }
                func_02008810(base, b->type, state);
                state->belowDst = below;
                state->publicPath = pub;
            }
        } else if (SameVtable(head, &data_02092d78)) {
            func_02008810(object, ((SiTypeInfo *) type)->base, state);
        }
        state->curDst = curDst;
        state->belowDst = belowDst;
        state->publicPath = publicPath;
    }
}
