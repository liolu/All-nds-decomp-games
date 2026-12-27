/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0201547c();   /* extern */
M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
extern M2C_UNK data_ov001_0224d220;
extern M2C_UNK func_ov001_02136460;

s32 func_ov001_0213641c(void) {
    func_ov001_02134c34(3);
    if (func_0201547c(&data_ov001_0224d220, &func_ov001_02136460, 2) == 2) {
        return 1;
    }
    func_ov001_02134c98();
    func_ov001_02134c34(0xA);
    return 0;
}
