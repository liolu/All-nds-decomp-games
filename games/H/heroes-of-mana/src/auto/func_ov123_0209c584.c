/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 unk_0;
    s32 unk_4;
} Mgr;

s32 func_ov123_0209b430(void);
s32 func_ov123_0209bd34(void);
s32 func_ov123_020943cc(s32 a, s32 b);
s32 func_ov123_0207b7fc(s32 a, s32 b, s32 *out);
s32 func_ov123_0207b87c(s32 a, s32 b, s32 c);
extern Mgr *data_ov123_020e18dc;

typedef enum {
    B_FALSE,
    B_TRUE
} Bool;

Bool func_ov123_0209c584(s32 arg0, s32 arg1) {
    s32 n;
    s32 l = 0;

    if (data_ov123_020e18dc == NULL || func_ov123_0209b430() == 0) {
        return 0;
    }
    n = func_ov123_020943cc(func_ov123_0209bd34(), arg0);
    if (n > 0 && func_ov123_0207b7fc(data_ov123_020e18dc->unk_4, n, &l) != 0) {
        return 0;
    }
    if (n <= 0 || l == -1) {
        return 0;
    }
    if (func_ov123_0207b87c(data_ov123_020e18dc->unk_4, l, arg1) != 0) {
        return B_FALSE;
    }
    return B_TRUE;
}
