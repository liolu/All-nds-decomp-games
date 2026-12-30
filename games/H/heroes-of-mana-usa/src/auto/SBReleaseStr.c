#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 *TableLookup(s32, s32 *);
s32 TableRemove(s32, s32 *);
s32 SBRefStrHash(s32);
extern M2C_UNK data_ov123_020dbda4;
extern M2C_UNK data_ov123_020dbe0c;

void SBReleaseStr(s32 slist, s32 str) {
    s32 key[3];
    volatile s32 *refString;

    key[0]    = str;
    refString = TableLookup(SBRefStrHash(slist), key);
    if (refString == NULL) {
        __msl_assertion_failed(&data_ov123_020dbe0c, &data_ov123_020dbda4, 0, 0xF4);
    }
    if (refString == NULL) {
        return;
    }
    refString[1] -= 1;
    if (refString[1] != 0) {
        return;
    }
    TableRemove(SBRefStrHash(slist), key);
}
