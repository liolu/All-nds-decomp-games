/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x30];
    u16 cont;
    u16 trg;
    u16 rep;
    u16 rel;
} PadState;
extern PadState *data_ov123_020e4734;
extern u8 data_ov123_020e4738[14];

void func_ov123_020caaac(void) {
    PadState *p;
    u16 cur;
    u16 bit;
    s32 i;
    u8 *cnt;

    p                         = data_ov123_020e4734;
    cur                       = ((*(volatile u16 *) 0x04000130 | *(volatile u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    p->trg                    = (p->cont ^ cur) & cur;
    data_ov123_020e4734->rel  = p->cont & (p->cont ^ cur);
    data_ov123_020e4734->cont = cur;
    data_ov123_020e4734->rep  = data_ov123_020e4734->trg;
    cnt                       = data_ov123_020e4738;
    for (i = 0; i < 14; i++, cnt++) {
        bit = 1 << i;
        if (!(cur & bit)) {
            *cnt = 0;
        } else {
            *cnt += 1;
            if (*cnt == 0x28) {
                data_ov123_020e4734->rep |= bit;
            } else if (*cnt == 0x2F) {
                data_ov123_020e4734->rep |= bit;
                *cnt = 0x28;
            }
        }
    }
}
