/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200e668();                         /* extern */
M2C_UNK func_0200e678();                         /* extern */
M2C_UNK func_02097518();                         /* extern */
M2C_UNK func_02097904();                         /* extern */
M2C_UNK func_02097f88();                         /* extern */
M2C_UNK func_020b8ee0();   /* extern */
M2C_UNK func_020bea24();                            /* extern */
M2C_UNK func_020bed28();                            /* extern */
M2C_UNK func_020bf1e4(); /* extern */
extern s32 data_020f4c18;
extern void *data_021090d0;
extern M2C_UNK data_021d5a38;
extern M2C_UNK data_021d5a44;

void func_020bea60(void) {
    M2C_FIELD(&data_021d5a38, s8 *, 0) = 0;
    func_020bed28();
    func_0200e668(M2C_FIELD(M2C_FIELD(&data_021d5a38, void **, 8), u16 *, 4));
    func_02097904(M2C_FIELD(data_021090d0, s32 *, 0x684) + 0x1C);
    func_02097518(M2C_FIELD(data_021090d0, s32 *, 0x684) + 0x1C);
    func_02097904(M2C_FIELD(data_021090d0, s32 *, 0x684) + 0x638);
    func_02097518(M2C_FIELD(data_021090d0, s32 *, 0x684) + 0x638);
    func_02097f88(M2C_FIELD(data_021090d0, s32 *, 0x684));
    func_020bea24();
    func_020bf1e4(2, &data_021d5a44, 0x10);
    func_020b8ee0(M2C_FIELD(&data_021d5a38, void **, 8), 0x1FE0, data_020f4c18, 8);
    func_0200e678(M2C_FIELD(M2C_FIELD(&data_021d5a38, void **, 8), u16 *, 4));
}
