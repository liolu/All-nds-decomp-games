/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02099a84();          /* extern */
M2C_UNK func_ov001_0209a1b0(); /* extern */
M2C_UNK func_ov001_0209bacc();                   /* extern */
extern M2C_UNK data_ov001_0215c0c8;
extern M2C_UNK data_ov001_0215c0d4;
extern M2C_UNK data_ov001_0216e5e0;

void func_ov001_0209bb18(s32 arg0, s32 arg1) {
    func_ov001_0209a1b0(0, &data_ov001_0216e5e0, 0x20, 0x18);
    func_ov001_0209bacc(arg0);
    if (arg0 == 7) {
        func_ov001_02099a84((u16) * ((M2C_UNK *) ((s8 *) &data_ov001_0215c0c8 + (arg1 * 4))), 0);
        return;
    }
    func_ov001_02099a84((u16) * ((M2C_UNK *) ((s8 *) &data_ov001_0215c0d4 + (arg1 * 4))), 0);
}
