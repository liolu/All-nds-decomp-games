/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022157c4();
void func_02136d48();
s32 func_ov001_02214c60();
s32 func_ov001_022164d8();
extern s32 data_ov001_0221d988;
extern M2C_UNK func_ov001_02215eec;
void func_ov001_02215e80(void) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    int new_var;
    s32 var_r6;
    temp_r0             = func_ov001_022157c4(0x80C, 4);
    data_ov001_0221d988 = temp_r0;
    func_02136d48(0x200, temp_r0, 0x800);
    var_r6 = 0;
    var_r4 = 0;
    var_r5 = 0;
    do {
        new_var = 0x800U >> 1;
        *((s32 *) (((s8 *) (data_ov001_0221d988 + var_r5)) + 0x800)) =
            func_ov001_02214c60(0x40, data_ov001_0221d988 + var_r4, 8);
        var_r6 += 1;
        var_r4 += new_var;
        var_r5 += 4;
    } while ((var_r6 < 2) != 0);
    *((s32 *) (((s8 *) data_ov001_0221d988) + 0x808)) = func_ov001_022164d8(1, (s32) (&func_ov001_02215eec), 0, 0xC8);
}
