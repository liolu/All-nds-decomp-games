#include "m2c.h"

M2C_UNK func_020b8e00();                            /* extern */
M2C_UNK func_020b90d0();                     /* extern */
M2C_UNK func_020b91cc();                            /* extern */
M2C_UNK func_020b9470();                   /* extern */
M2C_UNK func_020c6f00();                            /* extern */
M2C_UNK func_020c700c();          /* extern */
s32 func_020c7058();                /* extern */
extern M2C_UNK data_02273ae0;
extern M2C_UNK data_02273bc0;
extern M2C_UNK func_020b93c0;
extern M2C_UNK func_020b93ec;
extern M2C_UNK func_020b945c;

void func_020b9118(void) {
    if (M2C_FIELD(&data_02273ae0, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_02273ae0, s32 *, 8) = 1;
    func_020b8e00();
    M2C_FIELD(&data_02273ae0, s32 *, 0xC) = 0;
    func_020c6f00();
    do {

    } while (func_020c7058(0xD, 1) == 0);
    func_020c700c(0xD, &func_020b93c0);
    func_020b91cc();
    func_020c700c(0xD, NULL);
    func_020c700c(0xD, &func_020b93ec);
    M2C_FIELD(&data_02273ae0, s32 *, 0x18) = 0;
    func_020b9470(&data_02273bc0);
    func_020c700c(0x11, &func_020b945c);
    func_020b90d0(0);
}
