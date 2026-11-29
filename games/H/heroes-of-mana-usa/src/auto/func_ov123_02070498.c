/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0200dbb4(u8 *);                        /* extern */
void func_0200dd0c(void *);                         /* extern */
s32 func_ov123_02070508(void);                      /* extern */
void func_ov123_0207086c(s32);                      /* extern */
extern s32 data_ov123_020df204;
extern s32 data_ov123_020df208;
extern s32 data_ov123_020df20c;
extern u8 data_ov123_020df39c;
extern u8 data_ov123_020df45c;

void func_ov123_02070498(void) {
    func_ov123_02070508();
    func_0200dd0c(&data_ov123_020df39c);
    func_0200dbb4(&data_ov123_020df45c);
    data_ov123_020df204 = 0;
    func_ov123_0207086c(0);
    data_ov123_020df208 = 0;
    data_ov123_020df20c = 0;
}
