/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 b0;
    u8 kind;
    u16 port;
    s32 addr;
} Buf;

typedef struct {
    u8 pad[0x10];
    void *f10;
} Ctx;

extern void MIi_CpuClear32(u32, void *, u32);
extern Ctx *DWCi_GetMatchWork(void);
extern void qr2_parse_queryA(void *, u8 *, void *, Buf *);
extern void NNProcessData(u8 *, void *, Buf *);
extern s32 memcmp(u8 *, const void *, s32);
extern u8 data_ov123_020db5ac[];
static inline s32 Chk2(u8 c) {
    s32 ok;
    if (c == 0xFE) {
        ok = 0;
    } else {
        ok = 0;
    }
    return ok;
}

s32 DWCi_GT2UnrecognizedMessageCallback(s32 unused, s32 addr, s32 port, u8 *str, void *cb) {
    Buf b;
    u8 c;

    if (cb == NULL || str == NULL) {
        return 0;
    }
    MIi_CpuClear32(0, &b, 8);
    b.kind = 2;
    b.port = ((port >> 8) & 0xFF) | ((port << 8) & 0xFF00);
    b.addr = addr;
    c      = str[0];
    if ((c == 0xFE && str[1] == 0xFD) || c == 0x5C) {
        if (DWCi_GetMatchWork()->f10 != NULL) {
            qr2_parse_queryA(DWCi_GetMatchWork()->f10, str, cb, &b);
        }
    } else if (memcmp(str, data_ov123_020db5ac, 6) == 0) {
        NNProcessData(str, cb, &b);
    } else {
        return (c == 0xFE) ? Chk2(c) : 0;
    }
    return 1;
}
