/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct S {
    u8 pad0[0x456];
    u8 f456;
    u8 pad1[0x824 - 0x457];
    s32 f824;
    s32 f828;
    s32 f82c;
} S;
typedef struct A {
    u8 pad[0xC];
    S *p;
} A;

s32 parse_record(void *);
void parse_record_in_buf(void *, s32);
s32 tcp_read_raw_nbytes(s32, s32, void *);
extern void (*data_ov123_020df1f0)(s32);

s32 CPSi_SslRead(s32 *out, A *a) {
    S *s = a->p;
    if (s->f824 != 0 && s->f456 == 0) {
        if (tcp_read_raw_nbytes(s->f824 + s->f82c, s->f828 - s->f82c, a) != 0) {
            data_ov123_020df1f0(s->f824);
            s->f824 = 0;
            *out    = 0;
            return 0;
        }
        parse_record_in_buf(s, s->f824);
        if (s->f456 == 0) {
            s->f824 = 0;
        }
    }
    if (s->f824 == 0) {
        do {
            if (parse_record(a) == 9) {
                *out = 0;
                return 0;
            }
        } while (s->f824 == 0);
    }
    *out = s->f828 - s->f82c;
    return s->f824 + s->f82c;
}
