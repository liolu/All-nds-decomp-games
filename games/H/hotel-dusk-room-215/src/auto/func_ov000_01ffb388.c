#include "m2c.h"

void func_02004f60();
void func_ov000_01ffb388(void *arg0) {
    M2C_UNK sp0;
    void *var_r5;
    void *var_r6;
    s32 temp_r11;
    s32 var_r7;
    s32 temp_r8;
    s32 *var_r9;
    s32 var_r10;
    s32 temp_r0;

    var_r5 = M2C_FIELD(arg0, void **, 0x14);
    sp0    = arg0;
    if (var_r5 != 0) {
        var_r6   = M2C_FIELD(arg0, void **, 0x10);
        temp_r11 = *M2C_FIELD(arg0, s32 **, 8);
        var_r7   = 0;
        if (temp_r11 > 0) {
            do {
                temp_r8 = M2C_FIELD(var_r6, s32 *, 0x14);
                var_r10 = 0;
                var_r9  = M2C_FIELD(var_r5, s32 **, 0x24);
                if ((temp_r8 > 0) && (temp_r8 > 0)) {
                    do {
                        func_02004f60(*var_r9);
                        var_r10 += 1;
                        *var_r9 = 0;
                        var_r9  = (s32 *) ((s8 *) var_r9 + 4);
                    } while (var_r10 < temp_r8);
                }
                func_02004f60((s32) M2C_FIELD(var_r5, s32 **, 0x24));
                var_r7 += 1;
                M2C_FIELD(var_r5, s32 **, 0x24) = NULL;
                var_r6 += 0x20;
                var_r5 += 0x30;
            } while (var_r7 < temp_r11);
        }
    }
    func_02004f60(M2C_FIELD(sp0, s32 *, 0x14));
    M2C_FIELD(sp0, s32 *, 0x14) = 0;
    func_02004f60(M2C_FIELD(sp0, s32 *, 0));
    M2C_FIELD(sp0, s32 *, 0)    = 0;
    M2C_FIELD(sp0, s32 *, 4)    = 0;
    M2C_FIELD(sp0, s32 *, 8)    = 0;
    M2C_FIELD(sp0, s32 *, 0xC)  = 0;
    M2C_FIELD(sp0, s32 *, 0x10) = 0;
    temp_r0                     = M2C_FIELD(sp0, s32 *, 0x18);
    if (temp_r0 == 0) {
        return;
    }
    func_02004f60(temp_r0);
    M2C_FIELD(sp0, s32 *, 0x18) = 0;
}
