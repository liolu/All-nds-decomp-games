/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a6db8();                   /* extern */
M2C_UNK func_020a6e2c();                   /* extern */
s32 func_020a74f0();               /* extern */
M2C_UNK func_020a8050();                            /* extern */
extern M2C_UNK data_020b976c;
extern s32 data_020cfa6c;
extern s32 data_020cfa70;
extern s32 data_020cfa74;
extern s32 data_020cfa78;

void func_0207bbb0(s32 arg0) {
    s32 temp_r0;

    data_020cfa6c = arg0;
    func_020a6e2c(&data_020b976c);
    temp_r0 = func_020a74f0(0, data_020cfa78, (arg0 + 7) & ~7);
    if (temp_r0 == 0) {
        func_020a8050();
    }
    func_020a6db8(&data_020b976c);
    data_020cfa70 = temp_r0;
    data_020cfa74 = temp_r0 + arg0;
}
