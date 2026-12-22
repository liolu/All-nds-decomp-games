/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200183c();                            /* extern */
M2C_UNK func_02012e94();              /* extern */
extern s32 data_020f61f8;

void func_0200180c(void) {
    func_02012e94(&data_020f61f8, 0x74);
    data_020f61f8 = 5;
    func_0200183c();
}
