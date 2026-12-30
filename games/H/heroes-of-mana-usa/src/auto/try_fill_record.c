/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuCopy8(void *, s32, u32);
s32 CPSi_SocConsumeRaw(u32, void *);
void *CPSi_TcpReadRaw(u32 *, void *);
s32 parse_record_in_buf(void *, s32);
extern s32 (*sCpsAlloc)(u32);

void try_fill_record(void *socket) {
    u32 length;
    s32 complete;
    u32 remaining;
    void *header;
    void *data;
    void *ssl;

    ssl = M2C_FIELD(socket, void **, 0xC);
    if (M2C_FIELD(ssl, s32 *, 0x824) == 0) {
        if ((u32) M2C_FIELD(socket, u32 *, 0x44) < 5U) {
            return;
        }
        header = CPSi_TcpReadRaw(&length, socket);
        length = (M2C_FIELD(header, u8 *, 3) << 8) + M2C_FIELD(header, u8 *, 4) + 5;
        if (length > 0x4805U) {
            M2C_FIELD(ssl, s8 *, 0x455) = 9;
            return;
        }
        M2C_FIELD(ssl, s32 *, 0x824) = sCpsAlloc(length);
        if (M2C_FIELD(ssl, s32 *, 0x824) == 0) {
            M2C_FIELD(ssl, s8 *, 0x455) = 9;
            return;
        }
        M2C_FIELD(ssl, u32 *, 0x828) = length;
        M2C_FIELD(ssl, s32 *, 0x82C) = 0;
        M2C_FIELD(ssl, u8 *, 0x456)  = 0U;
        goto block_10;
    }
    if (M2C_FIELD(socket, u32 *, 0x44) == 0) {
        return;
    }
block_10:
    data      = CPSi_TcpReadRaw(&length, socket);
    remaining = M2C_FIELD(ssl, u32 *, 0x828) - M2C_FIELD(ssl, s32 *, 0x82C);
    if (length >= remaining) {
        length   = remaining;
        complete = 1;
    } else {
        complete = 0;
    }
    MI_CpuCopy8(data, M2C_FIELD(ssl, s32 *, 0x824) + M2C_FIELD(ssl, s32 *, 0x82C), length);
    CPSi_SocConsumeRaw(length, socket);
    if (complete != 0) {
        parse_record_in_buf(ssl, M2C_FIELD(ssl, s32 *, 0x824));
        if (M2C_FIELD(ssl, u8 *, 0x456) == 0) {
            M2C_FIELD(ssl, s32 *, 0x824) = 0;
        }
        return;
    }
    M2C_FIELD(ssl, s32 *, 0x82C) += length;
}
