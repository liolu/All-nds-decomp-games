/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 *buf;
    s32 cap;
    s32 len;
} B;
extern void func_02023580(void *a, void *b, s32 c, s32 d);
extern u8 data_ov123_020d6d54[];
extern u8 data_ov123_020d6cdc[];
void func_ov123_02083428(B *b, u8 c) {
    if (b->len >= b->cap) {
        func_02023580(data_ov123_020d6d54, data_ov123_020d6cdc, 0, 0x23);
    }
    b->buf[b->len++] = c;
}
