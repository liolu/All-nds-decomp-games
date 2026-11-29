#include "m2c.h"

s32 func_ov123_020c4bbc(void *, s32);
void func_ov123_020c4f6c(s32, s32, s32);
void func_ov123_020c48f4(void *, s32, s32);
void func_ov123_020c4968(void *, s32, u16, u16);
extern void *data_ov123_020dfa80;
extern u16 data_ov123_020d3604[];

void func_ov123_020acae4(void) {
    s32 r4;
    s32 cls;

    if (*(s8 *) ((u8 *) data_ov123_020dfa80 + 0x63) <= 11) {
        r4 = 0x44;
    } else {
        r4 = 0x45;
    }
    func_ov123_020c4f6c(0, r4, func_ov123_020c4bbc(*(void **) ((u8 *) data_ov123_020dfa80 + 0x58), 0));
    func_ov123_020c48f4(*(void **) ((u8 *) data_ov123_020dfa80 + 0x58), -1, 2);
    cls = *(s8 *) ((u8 *) data_ov123_020dfa80 + 0x63);
    func_ov123_020c4968(*(void **) ((u8 *) data_ov123_020dfa80 + 0x58), -1, data_ov123_020d3604[cls * 2],
                        data_ov123_020d3604[cls * 2 + 1]);
}
