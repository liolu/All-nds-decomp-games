/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiSetErrorString(s32, s32 *);
void *DWCi_GsMalloc(s32);
s32 memset(void *, s32, s32);
extern M2C_UNK data_ov123_020dae34;

s32 gpiInitSearchData(s32 connection, void **outData, s32 type) {
    void *data;

    data = DWCi_GsMalloc(0x144);
    if (data == NULL) {
        gpiSetErrorString(connection, &data_ov123_020dae34);
        return 1;
    }
    memset(data, 0, 0x144);
    M2C_FIELD(data, s32 *, 0)      = type;
    M2C_FIELD(data, s32 *, 4)      = -1;
    M2C_FIELD(data, s32 *, 8)      = 0;
    M2C_FIELD(data, s32 *, 0x10)   = 0;
    M2C_FIELD(data, s32 *, 0x14)   = 0;
    M2C_FIELD(data, s32 *, 0xC)    = 0;
    M2C_FIELD(data, s32 *, 0x20)   = 0;
    M2C_FIELD(data, s32 *, 0x24)   = 0;
    M2C_FIELD(data, s32 *, 0x1C)   = 0x1000;
    M2C_FIELD(data, void **, 0x18) = DWCi_GsMalloc(M2C_FIELD(data, s32 *, 0x1C) + 1);
    if (M2C_FIELD(data, void **, 0x18) != NULL) {
        M2C_FIELD(data, s32 *, 0x13C) = 0;
        M2C_FIELD(data, s32 *, 0x140) = 0;
        *outData                      = data;
        return 0;
    }
    gpiSetErrorString(connection, &data_ov123_020dae34);
    return 1;
}
