#include "m2c.h"

M2C_UNK func_ov000_021bfd70();             /* extern */
M2C_UNK func_ov000_021bfdbc();             /* extern */
extern M2C_UNK data_ov000_021f4930;

s32 func_02089000(s32 *arg0) {
    if (*arg0 != 0) {
        func_ov000_021bfdbc(&data_ov000_021f4930);
    } else {
        func_ov000_021bfd70(&data_ov000_021f4930);
    }
    return 0;
}
