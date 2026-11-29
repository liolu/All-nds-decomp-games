/* compiler: 1.2/sp3 */
/* MATCH 1.2/sp3 */
/* near start: 9 diffs with profile "1.2/sp3" */
#include "m2c.h"

extern void func_ov123_020aa2fc(void);
extern void func_ov123_020c48f4(s32, s32, s32);
extern void func_ov123_020c4968(s32, s32, s32, s32);
extern s32 func_ov123_020c4eec(s32, s32, s32);
extern s32 *data_ov123_020dfa70;

void func_ov123_020aa33c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 j;
    s32 i;

    j = 6;
    func_ov123_020aa2fc();
    i = 0;
    do {
        data_ov123_020dfa70[i] = func_ov123_020c4eec(0, j, 1);
        func_ov123_020c48f4(data_ov123_020dfa70[i], -1, 1);
        i += 1;
        j += 1;
    } while (i < 4);
    func_ov123_020c4968(data_ov123_020dfa70[0], -1, arg0, arg2);
    func_ov123_020c4968(data_ov123_020dfa70[1], -1, arg1, arg2);
    func_ov123_020c4968(data_ov123_020dfa70[2], -1, arg0, arg3);
    func_ov123_020c4968(data_ov123_020dfa70[3], -1, arg1, arg3);
}
