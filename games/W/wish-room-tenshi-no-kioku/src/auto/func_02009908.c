#include "m2c.h"

s32 func_020097c4();
s32 func_02097358();
extern M2C_UNK data_02104738;

typedef struct {
    u8 unk_00[0xA];
    u16 field;
} Obj9920;

u16 func_02009908(s32 arg0) {
    u16 v;

    if (func_020097c4(arg0) == 0) {
        return 0U;
    }
    if (func_02097358(&data_02104738) != 0) {
        v = ((Obj9920 *) arg0)->field;
        return (u16) (0xBF - v);
    }
    v = ((Obj9920 *) arg0)->field;
    return v;
}
