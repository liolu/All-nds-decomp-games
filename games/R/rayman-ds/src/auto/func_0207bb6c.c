/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a6db8();                   /* extern */
M2C_UNK func_020a6e2c();                   /* extern */
M2C_UNK func_020a747c();           /* extern */
extern M2C_UNK data_020b976c;
extern s32 data_020cfa70;
extern s32 data_020cfa78;

void func_0207bb6c(void) {
    s32 temp_r4;

    temp_r4 = data_020cfa70;
    func_020a6e2c(&data_020b976c);
    func_020a747c(0, data_020cfa78, temp_r4);
    func_020a6db8(&data_020b976c);
}
