/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 try_fill_record(void *);

s32 CPSi_SslGetLength(void *soc) {
    s32 len;
    void *sslContext;

    sslContext = M2C_FIELD(soc, void **, 0xC);
    if ((M2C_FIELD(sslContext, s32 *, 0x824) == 0) || (M2C_FIELD(sslContext, u8 *, 0x456) == 0)) {
        try_fill_record(soc);
    }
    len = M2C_FIELD(sslContext, s32 *, 0x824);
    if ((len != 0) && (M2C_FIELD(sslContext, u8 *, 0x456) != 0)) {
        return M2C_FIELD(sslContext, s32 *, 0x828) - M2C_FIELD(sslContext, s32 *, 0x82C);
    }
    if ((len == 0) && ((M2C_FIELD(soc, u8 *, 8) != 4) || (M2C_FIELD(sslContext, u8 *, 0x455) == 9))) {
        return -1;
    }
    return 0;
}
