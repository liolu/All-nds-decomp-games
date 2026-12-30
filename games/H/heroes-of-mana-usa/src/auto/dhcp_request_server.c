/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 dhcp_analyze_response(s32, s32);                  /* extern */
s32 dhcp_send_request(s32);                       /* extern */
M2C_UNK CPS_SocRelease();                      /* extern */
M2C_UNK CPS_SocUse();                      /* extern */
M2C_UNK CPS_SocBind(M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK CPS_SocDatagramMode();                      /* extern */
extern s32 data_ov123_020df1d0;
extern u32 data_ov123_020df1e8;
extern u32 data_ov123_020df1fc;

s32 dhcp_request_server(u32 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r6;
    u32 temp_r0_2;

    CPS_SocUse();
    CPS_SocDatagramMode();
    if (arg1 == 1) {
        CPS_SocBind(0x44, 0x43, data_ov123_020df1d0);
    } else {
        CPS_SocBind(0x44, 0x43, -1);
    }
    var_r6 = 0;
loop_4:
    temp_r0 = dhcp_analyze_response(dhcp_send_request(arg1), var_r6);
    if (temp_r0 == 0) {
        var_r6 += 1;
        if (var_r6 < 4) {
            goto loop_4;
        }
    }
    CPS_SocRelease();
    if (temp_r0 == 2) {
        *arg0               = (u32) data_ov123_020df1fc >> 1;
        data_ov123_020df1e8 = (u32) (data_ov123_020df1fc * 3) >> 3;
        return 1;
    }
    temp_r0_2           = (u32) data_ov123_020df1e8 >> 1;
    data_ov123_020df1e8 = temp_r0_2;
    *arg0               = temp_r0_2;
    switch (arg1) {                                 /* irregular */
        case 1:
            if (temp_r0_2 < 0x3CU) {
                *arg0               = 1;
                data_ov123_020df1e8 = (u32) data_ov123_020df1fc >> 3;
            }
            break;
        case 2:
            if (temp_r0_2 < 0x3CU) {
                *arg0 = 1;
            }
            break;
    }
    return 0;
}
