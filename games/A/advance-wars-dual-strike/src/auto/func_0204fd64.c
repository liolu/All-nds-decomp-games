/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02023d00();                       /* extern */
extern M2C_UNK data_02178f38;
extern M2C_UNK data_02178fc8;
extern M2C_UNK data_02179088;

void func_0204fd64(void) {
    if (func_02023d00(&data_02178fc8) != 0) {
        return;
    }
    if (func_02023d00(&data_02178f38) != 0) {
        return;
    }
    func_02023d00(&data_02179088);
}
