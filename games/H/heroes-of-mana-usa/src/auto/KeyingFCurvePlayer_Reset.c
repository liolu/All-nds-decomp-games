#include "m2c.h"
#include "ov004_class_state.h"

s32 **MSL_OperatorNew(s32);
s32 **KeyingFCurveData_GetFirstKey(s32);
s32 **KeyingFCurveData_GetNextKey(s32, s32 **);
extern M2C_UNK gKeyingFCurveKeyVtable;

typedef struct FCurveKey FCurveKey;
typedef struct FCurveKeyVtable {
    int slots[7];
    void (*GetValue)(s32 *, FCurveKey *);
} FCurveKeyVtable;
struct FCurveKey {
    FCurveKeyVtable *vtable;
};
void KeyingFCurvePlayer_Reset(KeyingFCurvePlayer *self) {
    s32 value;
    s32 **firstKey;
    s32 **defaultKey;
    s32 **nextKey;

    self->frame = -1;
    firstKey    = KeyingFCurveData_GetFirstKey(self->unk_4);
    self->unk_C = firstKey;
    if (firstKey == NULL) {
        defaultKey = MSL_OperatorNew(0xC);
        if (defaultKey != NULL) {
            M2C_FIELD(defaultKey, s32 **, 0) = &gKeyingFCurveKeyVtable;
            M2C_FIELD(defaultKey, s32 *, 8)  = 0;
        }
        self->unk_C = defaultKey;
    }
    self->unk_10 = 0;
    nextKey      = KeyingFCurveData_GetNextKey(self->unk_4, ((void *) self->unk_C));
    self->unk_14 = nextKey;
    if (nextKey == NULL) {
        self->unk_14 = (s32 **) ((void *) self->unk_C);
    }
    {
        FCurveKey *key = *(FCurveKey **) ((u8 *) ((u8 *) self) + 0xC);
        key->vtable->GetValue(&value, key);
    }
    self->unk_18 = value;
}
