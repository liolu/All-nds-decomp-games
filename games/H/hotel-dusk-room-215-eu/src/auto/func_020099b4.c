#include "m2c.h"

s32 func_02009870();
s32 func_02098d00();
extern M2C_UNK data_02107b98;

typedef struct {
    u8 unk_00[0xA];
    u16 field;
} Obj9920;

u16 func_020099b4(s32 arg0) {
    u16 v;

    if (func_02009870(arg0) == 0) {
        return 0U;
    }
    if (func_02098d00(&data_02107b98) != 0) {
        v = ((Obj9920 *) arg0)->field;
        return (u16) (0xBF - v);
    }
    v = ((Obj9920 *) arg0)->field;
    return v;
}
