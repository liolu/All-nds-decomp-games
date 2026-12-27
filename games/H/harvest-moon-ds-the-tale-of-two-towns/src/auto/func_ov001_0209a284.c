/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201deb8(); /* extern */
M2C_UNK func_0201df98(); /* extern */
M2C_UNK func_0201e078(); /* extern */
M2C_UNK func_0201e158(); /* extern */
extern M2C_UNK data_ov001_0216d540;
extern M2C_UNK data_ov001_0216d5e0;
extern M2C_UNK data_ov001_0216e5e0;
extern M2C_UNK data_ov001_0216f5e0;
extern M2C_UNK data_ov001_021705e0;

void func_ov001_0209a284(void) {
    if (M2C_FIELD(&data_ov001_0216d540, s32 *, 0) != 0) {
        func_0201deb8(&data_ov001_0216d5e0, 0, 0x800);
        func_0201df98(&data_ov001_0216e5e0, 0, 0x800);
        func_0201e078(&data_ov001_0216f5e0, 0, 0x800);
        func_0201e158(&data_ov001_021705e0, 0, 0x800);
        return;
    }
    if (M2C_FIELD(&data_ov001_0216d540, s32 *, 4) != 0) {
        func_0201deb8(&data_ov001_0216d5e0, 0, 0x800);
    }
    if (M2C_FIELD(&data_ov001_0216d540, s32 *, 8) != 0) {
        func_0201df98(&data_ov001_0216e5e0, 0, 0x800);
    }
    if (M2C_FIELD(&data_ov001_0216d540, s32 *, 0xC) != 0) {
        func_0201e078(&data_ov001_0216f5e0, 0, 0x800);
    }
    if (M2C_FIELD(&data_ov001_0216d540, s32 *, 0x10) != 0) {
        func_0201e158(&data_ov001_021705e0, 0, 0x800);
    }
    M2C_FIELD(&data_ov001_0216d540, s32 *, 4)    = 0;
    M2C_FIELD(&data_ov001_0216d540, s32 *, 8)    = 0;
    M2C_FIELD(&data_ov001_0216d540, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_ov001_0216d540, s32 *, 0x10) = 0;
}
