/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a6f1c();          /* extern */
M2C_UNK func_020a8050();                            /* extern */
M2C_UNK func_020ac978(); /* extern */
s32 func_020aca80();            /* extern */
M2C_UNK func_020acddc();                   /* extern */
extern M2C_UNK data_020b7a24;
extern M2C_UNK data_020b7a30;
extern s32 data_020c3ba8;
extern M2C_UNK data_020c3bb8;
extern M2C_UNK data_020c3bf4;
extern M2C_UNK data_020c3c38;

void func_0205ffac(void) {
    func_020acddc(&data_020c3bf4);
    if (func_020aca80(&data_020c3bf4, &data_020b7a24) == 0) {
        func_020a8050();
    }
    func_020acddc(&data_020c3c38);
    if (func_020aca80(&data_020c3c38, &data_020b7a30) != 0) {
        data_020c3ba8 = M2C_FIELD(&data_020c3bf4, s32 *, 0x24) - M2C_FIELD(&data_020c3bf4, s32 *, 0x20);
    }
    func_020a6f1c(&data_020c3bb8, 4);
    func_020ac978(&data_020c3bf4, &data_020c3bb8, 4);
}
