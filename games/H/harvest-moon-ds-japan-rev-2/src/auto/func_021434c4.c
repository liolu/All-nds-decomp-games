/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214198c();                     /* extern */
M2C_UNK func_02141b1c();          /* extern */
M2C_UNK func_02143420();                     /* extern */
extern u16 data_022c081c;
extern s32 data_022c0820;
extern M2C_UNK data_022c0824;
extern M2C_UNK func_0214343c;

void func_021434c4(void) {
    if (data_022c081c != 0) {
        return;
    }
    data_022c081c = 1;
    func_02143420(0);
    M2C_FIELD(&data_022c0824, s32 *, 0) = 0;
    M2C_FIELD(&data_022c0824, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_02141b1c(8, &func_0214343c);
    func_0214198c(8);
    data_022c0820 = 0;
}
