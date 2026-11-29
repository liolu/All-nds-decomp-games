/* compiler: 1.2/sp3 -O2,p */
/* near start: 1 diffs with profile "1.2/sp3 -O2,p" */
#include "m2c.h"

extern u8 *data_ov123_020dfa7c;
void func_ov123_020c4bc8(s32);
void func_ov123_020c5a58(s32);
void func_ov123_020c6070(void *);
void func_ov123_020c6a54(s32);
void func_ov123_020c71f0(s32, s32);

void func_ov123_020aa898(s32 arg0) {
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 n;
    func_ov123_020c71f0(0, arg0);
    i = 0;
    do {
        j = 0;
        do {
            func_ov123_020c5a58(*(s32 *) ((i << 4) + (s32) data_ov123_020dfa7c + j * 4));
            if (i == 0) {
                func_ov123_020c4bc8(((s32 *) (data_ov123_020dfa7c + 0x104))[j]);
            }
            j += 1;
        } while (j < 4);
        i += 1;
    } while (i < 3);
    k = 0;
    do {
        func_ov123_020c4bc8(((s32 *) (data_ov123_020dfa7c + 0xFC))[k]);
        k += 1;
    } while (k < 2);
    m = 0;
    do {
        func_ov123_020c6a54(((s32 *) (data_ov123_020dfa7c + 0xEC))[m]);
        m += 1;
    } while (m < 4);
    n = 0;
    do {
        func_ov123_020c6a54(((s32 *) (data_ov123_020dfa7c + 0x30))[n]);
        n += 1;
    } while (n < 0x2F);
    func_ov123_020c6070(&data_ov123_020dfa7c);
}
