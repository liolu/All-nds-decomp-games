/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000ec8();             /* extern */
M2C_UNK func_020025e8();   /* extern */
M2C_UNK func_0206d5d4();                      /* extern */
M2C_UNK func_0206d84c();             /* extern */
extern s32 data_0211ac48;
extern s32 data_0211ac58;
extern M2C_UNK data_0211ae24;
extern M2C_UNK data_0211ae28;

void func_020986fc(void *arg0, M2C_UNK arg1) {
    func_020025e8(arg0, *((M2C_UNK *) ((s8 *) &data_0211ae24 + (M2C_FIELD(arg0, u16 *, 0xA) * 0x10))), data_0211ac48, 0);
    func_020025e8(M2C_FIELD(arg0, void **, 0x54),
                  *((M2C_UNK *) ((s8 *) &data_0211ae28 + (M2C_FIELD(arg0, u16 *, 0xA) * 0x10))), data_0211ac58, 0);
    func_02000ec8(arg0, 0x10);
    func_0206d5d4(M2C_FIELD(arg0, void **, 0x54));
    func_0206d84c(M2C_FIELD(arg0, void **, 0x54), arg1);
    func_02000ec8(M2C_FIELD(arg0, void **, 0x54), 0x11);
}
