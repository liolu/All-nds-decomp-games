/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3bec();
M2C_UNK func_020af480();
M2C_UNK func_020b2b0c();
s32 func_020c111c();
extern M2C_UNK data_02161f00;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
s32 func_020a4724(void *arg0, s32 arg1, short arg2) {
    s32 sp0;
    s32 var_r7;
    s32 var_r4;
    sp0                              = arg2;
    var_r4                           = 0;
    *((s8 *) (((s8 *) arg0) + 0x2F)) = 0;
    var_r7                           = 1;
    if ((func_020c111c(&data_021ebfe9, 0x344) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x1E))) == 0)) {
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x1E)) = 1U;
        var_r7                           = 0;
    }
    if ((func_020c111c(&data_021ebfe9, 0x34D) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x1F))) == 0)) {
        func_020b2b0c(&data_021ebff0, 0xC, 1);
        func_020b2b0c(&data_021ebff0, 0xD, 1);
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x1F)) = 1U;
        var_r7                           = 0;
    }
    if ((func_020c111c(&data_021ebfe9, 0x34F) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x20))) == 0)) {
        func_020b2b0c(&data_021ebff0, 0x11, 1);
        func_020b2b0c(&data_021ebff0, 0x35, 1);
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x20)) = 1U;
        var_r7                           = 1;
    }
    if ((func_020c111c(&data_021ebfe9, 0x345) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x21))) == 0)) {
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x21)) = 1U;
        var_r7                           = 1;
    }
    if ((func_020c111c(&data_021ebfe9, 0x346) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x22))) == 0)) {
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x22)) = 1U;
        var_r7                           = 1;
    }
    if ((func_020c111c(&data_021ebfe9, 0x347) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x23))) == 0)) {
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x23)) = 1U;
        var_r7                           = 1;
    }
    if ((func_020c111c(&data_021ebfe9, 0x349) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x24))) == 0)) {
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x24)) = 1U;
        var_r7                           = 1;
    }
    if ((func_020c111c(&data_021ebfe9, 0x348) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x25))) == 0)) {
        func_020b2b0c(&data_021ebff0, 0x11, 1);
        func_020b2b0c(&data_021ebff0, 0x23, 1);
        func_020b2b0c(&data_021ebff0, 0x1B, 1);
        func_020b2b0c(&data_021ebff0, 0x1C, 1);
        func_020b2b0c(&data_021ebff0, 0x34, 1);
        func_020b2b0c(&data_021ebff0, 0x12, 1);
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x25)) = 1U;
        var_r7                           = 1;
    }
    if ((func_020c111c(&data_021ebfe9, 0x34A) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x26))) == 0)) {
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x26)) = 1U;
        var_r7                           = 1;
    }
    if ((func_020c111c(&data_021ebfe9, 0x352) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x27))) == 0)) {
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x27)) = 1U;
        var_r7                           = 1;
    }
    if ((func_020c111c(&data_021ebfe9, 0x353) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x28))) == 0)) {
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x28)) = 1U;
        var_r7                           = 1;
    }
    if ((func_020c111c(&data_021ebfe9, 0x35B) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x29))) == 0)) {
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x29)) = 1U;
        var_r7                           = 1;
    }
    if ((func_020c111c(&data_021ebfe9, 0x372) != 0) && ((*((u8 *) (((s8 *) arg0) + 0x2A))) == 0)) {
        var_r4                           = 1;
        *((u8 *) (((s8 *) arg0) + 0x2A)) = 1U;
        var_r7                           = 1;
    }
    if (((var_r4 == 0) && (sp0 != 0)) &&
        ((((((((arg1 == 0x354) || (arg1 == 0x361)) || (arg1 == 0x355)) || (arg1 == 0x369)) || (arg1 == 0x366)) ||
           (arg1 == 0x359)) ||
          (arg1 == 0x373)) ||
         (arg1 == 0x36F))) {
        *((s8 *) (((s8 *) arg0) + 0x2F)) = 1;
    }
    if (var_r4 != 0) {
        if (var_r7 != 0) {
            func_020a3bec(arg0, 0, 0x96);
        } else {
            func_020af480(arg0, *((PAIR8 *) (&data_02161f00)));
        }
        return 1;
    }
    return 0;
}
