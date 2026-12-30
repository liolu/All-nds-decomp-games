/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 *buf;
    s32 cap;
    s32 len;
} B;
extern void __msl_assertion_failed(void *a, void *b, s32 c, s32 d);
extern u8 data_ov123_020d6d54[];
extern u8 data_ov123_020d6cdc[];
void gti2BufferWriteByte(B *b, u8 c) {
    if (b->len >= b->cap) {
        __msl_assertion_failed(data_ov123_020d6d54, data_ov123_020d6cdc, 0, 0x23);
    }
    b->buf[b->len++] = c;
}
