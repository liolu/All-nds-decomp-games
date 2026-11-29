/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    u8 pad[52];
} S;
extern S *data_ov123_020dfc4c;
extern void func_ov123_020c69e4(s32);
extern void func_ov123_020c5110(s32);
extern void func_ov123_020c6070(void *);
void func_ov123_020c7388(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        func_ov123_020c69e4(data_ov123_020dfc4c[i].c);
        func_ov123_020c5110(data_ov123_020dfc4c[i].a);
    }
    func_ov123_020c6070(&data_ov123_020dfc4c);
}
