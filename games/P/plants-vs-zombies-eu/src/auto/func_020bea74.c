/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200e668();                         /* extern */
M2C_UNK func_0200e678();                         /* extern */
M2C_UNK func_02097518();                         /* extern */
M2C_UNK func_02097904();                         /* extern */
M2C_UNK func_02097f88();                         /* extern */
M2C_UNK func_020b8ee0();   /* extern */
M2C_UNK func_020bea38();                            /* extern */
M2C_UNK func_020bed3c();                            /* extern */
M2C_UNK func_020bf1f8(); /* extern */
extern s32 data_020f4c38;
extern void *data_021090f0;
extern M2C_UNK data_021d5a58;
extern M2C_UNK data_021d5a64;

void func_020bea74(void) {
    M2C_FIELD(&data_021d5a58, s8 *, 0) = 0;
    func_020bed3c();
    func_0200e668(M2C_FIELD(M2C_FIELD(&data_021d5a58, void **, 8), u16 *, 4));
    func_02097904(M2C_FIELD(data_021090f0, s32 *, 0x684) + 0x1C);
    func_02097518(M2C_FIELD(data_021090f0, s32 *, 0x684) + 0x1C);
    func_02097904(M2C_FIELD(data_021090f0, s32 *, 0x684) + 0x638);
    func_02097518(M2C_FIELD(data_021090f0, s32 *, 0x684) + 0x638);
    func_02097f88(M2C_FIELD(data_021090f0, s32 *, 0x684));
    func_020bea38();
    func_020bf1f8(2, &data_021d5a64, 0x10);
    func_020b8ee0(M2C_FIELD(&data_021d5a58, void **, 8), 0x1FE0, data_020f4c38, 8);
    func_0200e678(M2C_FIELD(M2C_FIELD(&data_021d5a58, void **, 8), u16 *, 4));
}
