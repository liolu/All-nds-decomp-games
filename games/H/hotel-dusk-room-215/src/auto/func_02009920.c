#include "m2c.h"

s32 func_020097dc();
s32 func_02097350();
extern M2C_UNK data_021046b8;

typedef struct {
    u8 unk_00[0xA];
    u16 field;
} Obj9920;

u16 func_02009920(s32 arg0) {
    u16 v;

    if (func_020097dc(arg0) == 0) {
        return 0U;
    }
    if (func_02097350(&data_021046b8) != 0) {
        v = ((Obj9920 *) arg0)->field;
        return (u16) (0xBF - v);
    }
    v = ((Obj9920 *) arg0)->field;
    return v;
}
