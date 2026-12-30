/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableNew2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 data_ov123_020e1630;
extern M2C_UNK RefStringFree;
extern M2C_UNK RefStringCompare;
extern M2C_UNK RefStringHash;

s32 SBRefStrHash(void) {
    if (data_ov123_020e1630 == 0) {
        data_ov123_020e1630 = TableNew2(8, 0x64, 2, &RefStringHash, &RefStringCompare, &RefStringFree);
    }
    return data_ov123_020e1630;
}
