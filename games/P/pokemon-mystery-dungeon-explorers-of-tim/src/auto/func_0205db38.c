#include "m2c.h"

M2C_UNK func_02001150();                      /* extern */
M2C_UNK func_0205c338();                            /* extern */
extern void *data_020a93dc;

void func_0205db38(void *arg0) {
    if (data_020a93dc == NULL) {
        M2C_FIELD(arg0, s16 *, 4) = 0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 4) = (s16) M2C_FIELD(data_020a93dc, s16 *, 0x388);
    M2C_FIELD(arg0, s16 *, 2) = (s16) M2C_FIELD(data_020a93dc, s32 *, 0x38C);
    func_02001150(data_020a93dc);
    data_020a93dc = NULL;
    func_0205c338();
}
