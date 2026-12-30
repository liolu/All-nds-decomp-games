#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK);
s32 *TableLookup(s32, s32 *);
M2C_UNK TableRemove(s32, s32 *);
s32 SBRefStrHash(s32);
extern M2C_UNK data_ov123_020dbda4;
extern M2C_UNK data_ov123_020dbe0c;

void SBReleaseStr(s32 arg0, s32 arg1) {
    s32 sp0[3];
    volatile s32 *temp_r0;

    sp0[0]  = arg1;
    temp_r0 = TableLookup(SBRefStrHash(arg0), sp0);
    if (temp_r0 == NULL) {
        __msl_assertion_failed(&data_ov123_020dbe0c, &data_ov123_020dbda4, 0, 0xF4);
    }
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0[1] = temp_r0[1] - 1;
    if (temp_r0[1] != 0) {
        return;
    }
    TableRemove(SBRefStrHash(arg0), sp0);
}
