/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s8 used;
    s8 f1;
    s8 num;
    s8 numReq;
    s8 f4;
    s8 f5;
    s8 f6;
    s8 f7;
    s32 f8[2];
    void *src[2];
    s16 f18;
    s16 pan[2];
    s16 f1E;
    void *ch[2];
    u8 pad28[0x34 - 0x28];
} Voice;

typedef struct {
    Voice voices[4];
    s32 fD0;
    s32 chCount;
    u8 chIds[8];
    u8 chUsed[8];
    void (*alloc)(u8 *out);
} Mgr;

extern Mgr data_020b74d4;
extern u8 data_0209b288[];
void func_02043708(void *);
void func_02042b34(Voice *);
void func_020433f4(Voice *, s8);
void func_02043400(Voice *, s32);
void func_020435e0(Voice *, s32);
void func_020434ec(Voice *, s32);
void func_02043550(Voice *, s32, s32);
void *func_02043fe8(s32, s32, u8);

Voice *func_020428f8(void **src, s32 num, s32 arg) {
    Voice *v;
    s32 k;
    u8 id;
    s32 j;
    s32 i;

    if (num <= 0) {
        return NULL;
    }
    if (src == NULL) {
        return NULL;
    }
    for (i = 0; i < num; i++) {
        if (src[i] == NULL) {
            return NULL;
        }
    }
    for (i = 0; i < 4; i++) {
        if (data_020b74d4.voices[i].used == 0) {
            break;
        }
    }
    if (i == 4) {
        func_02043708(data_0209b288);
        return NULL;
    }
    v         = &data_020b74d4.voices[i];
    v->numReq = num;
    v->num    = v->numReq;
    for (i = 0; i < v->num; i++) {
        v->src[i] = src[i];
    }
    v->f18 = 0;
    for (k = 0; k < num; k++) {
        void *ch;
        id = 0xFF;
        if (data_020b74d4.alloc != NULL) {
            data_020b74d4.alloc(&id);
        } else {

            for (i = 0; i < data_020b74d4.chCount; i++) {
                if (data_020b74d4.chUsed[i] == 0) {
                    data_020b74d4.chUsed[i] = 1;
                    id                      = data_020b74d4.chIds[i];
                    break;
                }
            }
        }
        if (id == 0xFF) {
            func_02042b34(v);
            return NULL;
        }
        ch = func_02043fe8(k, arg, id);
        if (ch == NULL) {
            func_02042b34(v);
            return NULL;
        }
        v->ch[k] = ch;
    }
    func_020433f4(v, v->numReq);
    func_02043400(v, 0x7FD8);
    func_020435e0(v, 0x10);
    func_020434ec(v, 0);
    if (v->num == 2) {
        func_02043550(v, 0, -0xF);
        func_02043550(v, 1, 0xF);
    } else {
        func_02043550(v, 0, 0);
    }
    v->f1   = 0;
    v->used = 1;
    v->f4   = 0;
    v->f5   = 0;
    v->f6   = 0;
    v->f7   = 0;
    return v;
}
