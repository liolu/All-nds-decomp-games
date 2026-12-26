/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void OS_DestroyThread(u8 *);                        /* extern */
void OS_JoinThread(void *);                         /* extern */
s32 func_ov123_0206c394(void);                      /* extern */
void func_ov123_0206c6f8(s32);                      /* extern */
extern s32 data_ov123_020da704;
extern s32 data_ov123_020da708;
extern s32 data_ov123_020da70c;
extern u8 data_ov123_020da89c;
extern u8 data_ov123_020da95c;

void func_ov123_0206c324(void) {
    func_ov123_0206c394();
    OS_JoinThread(&data_ov123_020da89c);
    OS_DestroyThread(&data_ov123_020da95c);
    data_ov123_020da704 = 0;
    func_ov123_0206c6f8(0);
    data_ov123_020da708 = 0;
    data_ov123_020da70c = 0;
}
