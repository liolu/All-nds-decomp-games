/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02016d38();       /* extern */
M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
extern M2C_UNK data_ov001_0224ba20;
extern M2C_UNK data_ov001_0224ba80;
extern M2C_UNK data_ov001_0224bb80;
extern M2C_UNK func_ov001_021357cc;

s32 func_ov001_02135768(void) {
    func_ov001_02134c34(3);
    if (func_02016d38(
            &func_ov001_021357cc,
            M2C_FIELD(&data_ov001_0224ba20, s32(**)(M2C_UNK *, M2C_UNK *), 0x40)(&data_ov001_0224ba80, &data_ov001_0224bb80),
            &data_ov001_0224ba80) == 2) {
        return 1;
    }
    func_ov001_02134c98();
    func_ov001_02134c34(9);
    return 0;
}
