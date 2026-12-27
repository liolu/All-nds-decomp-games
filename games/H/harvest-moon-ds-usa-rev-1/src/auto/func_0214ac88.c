#include "m2c.h"

M2C_UNK func_02145a74();                            /* extern */
M2C_UNK func_02145b80(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_02145bcc(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0214a6e0();                            /* extern */
M2C_UNK func_0214ad0c();                            /* extern */
extern M2C_UNK data_022cc640;
extern M2C_UNK func_0214aec0;
extern M2C_UNK func_0214aeec;

void func_0214ac88(void) {
    if (M2C_FIELD(&data_022cc640, s32 *, 4) != 0) {
        return;
    }
    M2C_FIELD(&data_022cc640, s32 *, 4) = 1;
    func_0214a6e0();
    func_02145a74();
    do {

    } while (func_02145bcc(0xD, 1) == 0);
    func_02145b80(0xD, &func_0214aec0);
    func_0214ad0c();
    func_02145b80(0xD, NULL);
    func_02145b80(0xD, &func_0214aeec);
    M2C_FIELD(&data_022cc640, s32 *, 0) = 0;
}
