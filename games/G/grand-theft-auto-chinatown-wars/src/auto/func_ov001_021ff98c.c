/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136d00();
extern M2C_UNK data_ov001_02219918;
void func_ov001_021ff98c(void *arg0, void *arg1) {
    s32 var_r0;
    int new_var;
    s32 var_r1;
    M2C_UNK *var_r2;
    *((s32 *) (((s8 *) arg1) + 0)) = (s32) (*((u16 *) (((s8 *) arg0) + 0xA)));
    func_02136d00(arg0 + 0xC, arg1 + 4, 0x20);
    *((s32 *) (((s8 *) arg1) + 0x24)) = (s32) (*((u16 *) (((s8 *) arg0) + 0x36)));
    func_02136d00(arg0 + 4, arg1 + 0x30, 6);
    var_r1  = 0;
    var_r2  = &data_ov001_02219918;
    var_r0  = 0;
    new_var = 0;
    do {
        if ((*((u16 *) (((s8 *) var_r2) + new_var))) & (*((u16 *) (((s8 *) arg0) + 0x30)))) {
            *((u8 *) (((s8 *) (arg1 + var_r1)) + 0x3C)) = (u8) (*((u8 *) (2 + ((s8 *) var_r2))));
            if ((*((u16 *) (((s8 *) arg0) + 0x2E))) & (*((u16 *) (((s8 *) var_r2) + ((int) new_var))))) {
                *((s8 *) (((s8 *) (arg1 + var_r1)) + 0x3C)) = (s8) ((*((u8 *) (((s8 *) (arg1 + var_r1)) + 0x3C))) | 0x80);
            }
            var_r1 += 1;
        }
        var_r0 += 1;
        var_r2 = (M2C_UNK *) (((s8 *) var_r2) + 4);
    } while (var_r0 < 0xC);
    *((s32 *) (((s8 *) arg1) + 0x38)) = var_r1;
    *((s32 *) (((s8 *) arg1) + 0x4C)) = (s32) (*((u16 *) (((s8 *) arg0) + 0x32)));
    var_r1                            = 0x50;
    var_r0                            = 3 & (*((u16 *) (((s8 *) arg0) + 0x2C)));
    if (var_r0 == 1) {
        *((s32 *) (((s8 *) arg1) + var_r1)) = 1;
        return;
    }
    if (var_r0 == 2) {
        *((s32 *) (((s8 *) arg1) + var_r1)) = 2;
        return;
    }
    *((s32 *) (((s8 *) arg1) + var_r1)) = new_var;
}
