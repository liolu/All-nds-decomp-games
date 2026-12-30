/* compiler: 1.2/sp3 */
#include "m2c.h"
void __msl_assertion_failed(void *, void *, s32, s32);
extern u8 data_ov123_020d6d30[];
extern u8 data_ov123_020d6cdc[];
typedef struct {
    u8 *buf;
    s32 cap;
    s32 len;
} B;
void gti2BufferWriteUShort(B *b, s32 v) {
    if (b->len + 2 > b->cap) {
        __msl_assertion_failed(data_ov123_020d6d30, data_ov123_020d6cdc, 0, 0x2e);
    }
    b->buf[b->len++] = v >> 8;
    b->buf[b->len++] = v;
}
