/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200a3a8();                                /* extern */
M2C_UNK func_020359f8();                            /* extern */
s32 func_02035a28();                         /* extern */
M2C_UNK func_02035a30(); /* extern */
M2C_UNK func_02035a88();   /* extern */
M2C_UNK func_02035b78();                            /* extern */
extern s32 (*data_0203b914)(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK (*data_0203b918)(s32);

void func_ov001_021317ec(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5 = func_02035a28(0x800);
    func_02035a30(0x80000, 0, func_0200a3a8(), temp_r5, 1);
    func_02035b78();
    func_020359f8();
    temp_r7   = data_0203b914(0x20000, 0, 0);
    temp_r6   = data_0203b914(0x20000, 0, 0);
    temp_r5_2 = data_0203b914(0x20000, 0, 0);
    temp_r4   = data_0203b914(0x20000, 0, 0);
    data_0203b918(temp_r7);
    data_0203b918(temp_r6);
    data_0203b918(temp_r5_2);
    data_0203b918(temp_r4);
    func_020359f8();
    func_02035a88(0x30000, 0, 0);
    func_02035a88(0x8000, 0, 0);
    func_02035a88(0x10000, 0, 0);
    func_02035a88(0x10000, 0, 0);
    func_02035a88(0x8000, 0, 0);
    func_02035a88(0xC000, 0, 0);
}
