/* compiler: 1.2/sp3 */
/* near start: 5 diffs with profile "1.2/sp3" */
#include "m2c.h"
s32 WM_StartDataSharing(void *, s32, s32, s32, s32);
s32 func_ov123_020c2d64(void);
void func_ov123_020c3354();
void func_ov123_020c3374(s32);
extern u8 data_ov123_020d9e78;
extern u8 data_ov123_020d9ec0;
extern void (*data_ov123_020dfbc4)();
extern u8 *data_ov123_020dfbc8;

void func_ov123_020c2dac(u16 *arg0) {
    s32 st;
    s32 sub;
    u16 t;
    u16 v;

    t = arg0[1];
    if (t != 0) {
        func_ov123_020c3354(t);
        func_ov123_020c3374(9);
        return;
    }
    v = arg0[2];
    switch (v - 0xA) {
        case 0:
            st = *(s32 *) (data_ov123_020dfbc8 + 0x44);
            if (st == 2) {
                sub = *(s32 *) (data_ov123_020dfbc8 + 0x40);
                if (sub == 4) {
                    if (func_ov123_020c2d64() != 0) {
                        return;
                    }
                    if (data_ov123_020dfbc4 != NULL) {
                        data_ov123_020dfbc4(0x08000000, &data_ov123_020d9ec0);
                    }
                    func_ov123_020c3374(9);
                    return;
                }
                if (sub == 6) {
                    return;
                }
            } else if (st == 4) {
                if (WM_StartDataSharing(data_ov123_020dfbc8 + 0x13E0, 0xD, 7, 0x44, 1) != 0) {
                    func_ov123_020c3354();
                    func_ov123_020c3374(9);
                    return;
                }
                func_ov123_020c3374(5);
                return;
            }
            func_ov123_020c3374(4);
            return;
        default:
        case 2:
        case 3:
            if (data_ov123_020dfbc4 == NULL) {
                return;
            }
            data_ov123_020dfbc4(0x08000000, &data_ov123_020d9e78, v);
        case 1:
            return;
    }
}
