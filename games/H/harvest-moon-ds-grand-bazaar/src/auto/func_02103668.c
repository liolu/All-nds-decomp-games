#include "m2c.h"

M2C_UNK func_020c4064();        /* extern */
M2C_UNK func_02102f18();                            /* extern */
extern void *data_0227edfc;

void func_02103668(void *arg0) {
    data_0227edfc = arg0;
    func_020c4064(arg0, 0, 0x614);
    M2C_FIELD(data_0227edfc, s16 *, 0x610) = 0x5B9;
    func_02102f18();
}
