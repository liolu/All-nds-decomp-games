/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718(); /* extern */
M2C_UNK func_ov001_0210ec64();                   /* extern */
M2C_UNK func_ov001_0210f344();                      /* extern */
M2C_UNK func_ov001_02111530();                      /* extern */
s32 func_ov001_0211336c();                          /* extern */
M2C_UNK func_ov001_02116b3c();                      /* extern */
M2C_UNK func_ov001_02116fb0();                      /* extern */
M2C_UNK func_ov001_02117570();                      /* extern */
s32 func_ov001_02118f08();                          /* extern */
M2C_UNK func_ov001_021195c0();                      /* extern */
extern M2C_UNK data_ov001_0219c450;
extern M2C_UNK data_ov001_0219c460;

void func_ov001_02119474(void) {
    func_ov001_021195c0();
    if (M2C_FIELD(&data_ov001_0219c450, s32 *, 0) == 0) {
        func_ov001_02116fb0();
        if (func_ov001_02118f08() == 3) {
            func_ov001_02117570();
            func_ov001_0210ec64(M2C_FIELD(&data_ov001_0219c450, s32 *, 4));
            M2C_FIELD(&data_ov001_0219c450, s32 *, 0) = 1;
            return;
        }
        func_01ffa718((M2C_FIELD(&data_ov001_0219c450, s32 *, 0) * 0x2C) + (s32) &data_ov001_0219c460, 0x48, 0xD8, 0x60);
        return;
    }
    func_ov001_0210f344();
    if (func_ov001_0211336c() == 5) {
        func_ov001_02111530();
        func_ov001_02116b3c();
        M2C_FIELD(&data_ov001_0219c450, s32 *, 0) = 0;
        return;
    }
    func_01ffa718((M2C_FIELD(&data_ov001_0219c450, s32 *, 0) * 0x2C) + (s32) &data_ov001_0219c460, 4, 0xCA, 0x60);
}
