/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209ff74();                            /* extern */
s32 func_020a0158();                /* extern */
M2C_UNK func_020a0180();          /* extern */
M2C_UNK func_020afb54();                     /* extern */
M2C_UNK func_020afea0();                            /* extern */
M2C_UNK func_020affd0();                            /* extern */
M2C_UNK func_020b036c();                   /* extern */
extern s32 data_021cd404;
extern s32 data_021cd408;
extern s32 data_021cd40c;
extern M2C_UNK data_021cd4e0;
extern M2C_UNK func_020afee0;
extern M2C_UNK func_020aff14;
extern M2C_UNK func_020aff94;

void func_020b019c(void) {
    if (data_021cd404 != 0) {
        return;
    }
    data_021cd404 = 1;
    func_020afea0();
    data_021cd408 = 0;
    func_0209ff74();
    do {

    } while (func_020a0158(0xD, 1) == 0);
    func_020a0180(0xD, &func_020aff94);
    func_020affd0();
    func_020a0180(0xD, NULL);
    func_020a0180(0xD, &func_020aff14);
    data_021cd40c = 0;
    func_020b036c(&data_021cd4e0);
    func_020a0180(0x11, &func_020afee0);
    func_020afb54(0);
}
