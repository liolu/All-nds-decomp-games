/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007c88();                            /* extern */
M2C_UNK func_0200d800();                   /* extern */
M2C_UNK func_0200d820();                   /* extern */
M2C_UNK func_0202edd4();                            /* extern */
M2C_UNK func_0202f170();                            /* extern */
M2C_UNK func_0202fdd4();                            /* extern */
extern M2C_UNK data_02104900;
extern M2C_UNK data_02104910;
extern M2C_UNK data_02104920;
extern M2C_UNK func_0202ec9c;
extern M2C_UNK func_0202ecd4;

void func_0202eb8c(void) {
    if (M2C_FIELD(&data_02104900, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_02104900, s32 *, 0xC) = 1;
    func_02007c88();
    M2C_FIELD(&data_02104900, M2C_UNK **, 0x10) = &func_0202ec9c;
    M2C_FIELD(&data_02104900, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_02104900, M2C_UNK **, 0x20) = &func_0202ecd4;
    M2C_FIELD(&data_02104900, s32 *, 0x24)      = 0;
    func_0200d800(&data_02104910);
    func_0200d820(&data_02104920);
    func_0202edd4();
    func_0202fdd4();
    func_0202f170();
    M2C_FIELD(&data_02104900, s8 *, 0)  = -1;
    M2C_FIELD(&data_02104900, s32 *, 4) = 1;
}
