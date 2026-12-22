/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209a598();                     /* extern */
M2C_UNK func_0209a728();          /* extern */
M2C_UNK func_0209d0c8();                     /* extern */
extern u16 data_021ca180;
extern s32 data_021ca184;
extern M2C_UNK data_021ca188;
extern M2C_UNK func_0209d1a4;

void func_0209d23c(void) {
    if (data_021ca180 != 0) {
        return;
    }
    data_021ca180 = 1;
    func_0209d0c8(0);
    M2C_FIELD(&data_021ca188, s32 *, 0) = 0;
    M2C_FIELD(&data_021ca188, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_0209a728(8, &func_0209d1a4);
    func_0209a598(8);
    data_021ca184 = 0;
}
