/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02060784();                            /* extern */
M2C_UNK func_02060ad4();                   /* extern */
extern s32 data_0208f200;
extern s32 data_0208f210;
extern s32 data_0208f214;
extern s32 data_0208f218;
extern M2C_UNK data_0208f21c;
extern M2C_UNK data_0208f220;
extern s32 data_0208f224;

void func_02073c4c(void) {
    data_0208f218 = 0;
    func_02060784();
    func_02060ad4(&data_0208f220);
    func_02060ad4(&data_0208f21c);
    data_0208f214 = 0;
    data_0208f210 = 0;
    data_0208f200 = 0;
    data_0208f224 = 0;
}
