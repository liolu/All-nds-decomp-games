#include "m2c.h"
void func_ov123_020c4bc8(void);
extern s32 *data_ov123_020dfa70;
void func_ov123_020aa2fc(void) {
    s32 i = 0;
    do {
        if (data_ov123_020dfa70[i] != 0) {
            func_ov123_020c4bc8();
            data_ov123_020dfa70[i] = 0;
        }
        i += 1;
    } while (i < 4);
}
