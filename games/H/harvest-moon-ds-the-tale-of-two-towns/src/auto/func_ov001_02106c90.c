/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
s32 func_0200a8b0();           /* extern */
M2C_UNK func_0200ad38(); /* extern */
M2C_UNK func_02025d70();         /* extern */
u8 func_ov001_0210ac6c();              /* extern */
M2C_UNK func_ov001_0210bd3c();                      /* extern */
M2C_UNK func_ov001_0210c300();                      /* extern */
extern u8 data_0204b9f2;
extern u8 data_0204b9f3;
extern M2C_UNK data_0204d884;
extern M2C_UNK data_0204e604;
extern M2C_UNK data_02051a94;
extern M2C_UNK data_ov001_02165d50;
extern s8 data_ov001_021865f0;
extern M2C_UNK data_ov001_02186614;

void func_ov001_02106c90(void) {
    s32 sp0;
    s32 temp_r0;

    func_ov001_0210c300();
    data_0204b9f2 = func_ov001_0210ac6c(&data_0204d884, data_0204b9f2);
    data_0204b9f3 = func_ov001_0210ac6c(&data_0204e604, data_0204b9f3);
    func_0200ad38(0, &data_02051a94, 0xC00);
    data_ov001_021865f0 = 0;
    temp_r0             = func_0200a8b0(&data_ov001_02165d50, 0x142, &sp0);
    func_02025d70(temp_r0, &data_ov001_02186614, sp0);
    func_0200a438(temp_r0);
    func_ov001_0210bd3c();
}
