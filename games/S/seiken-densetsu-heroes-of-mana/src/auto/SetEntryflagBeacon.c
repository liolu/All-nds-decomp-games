/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_0201cc18(M2C_UNK *, M2C_UNK);            /* extern */
extern M2C_UNK data_ov003_020a6968;
extern M2C_UNK getErrForSetEntry;

void SetEntryflagBeacon(M2C_UNK arg0) {
    if (arg0 != 0) {
        func_0201cc18(&getErrForSetEntry, 1);
    } else {
        func_0201cc18(&getErrForSetEntry, 0);
    }
}
