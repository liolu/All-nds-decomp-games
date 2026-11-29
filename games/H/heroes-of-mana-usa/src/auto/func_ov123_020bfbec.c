/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 b[4];
} B4;
void func_ov123_020c1c4c(s32, s32, s32);
extern B4 data_ov123_020d81ac;
extern s8 data_ov123_020e467c;
extern s32 data_ov123_020e4684;

void func_ov123_020bfbec(void) {
    B4 buf = data_ov123_020d81ac;
    func_ov123_020c1c4c(data_ov123_020e4684, buf.b[data_ov123_020e467c], buf.b[data_ov123_020e467c]);
}
