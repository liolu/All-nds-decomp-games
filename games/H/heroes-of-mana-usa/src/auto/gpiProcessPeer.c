/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
s32 gpiProcessPeerConnected(M2C_UNK, void *);           /* extern */
s32 gpiProcessPeerAcceptingConnection(M2C_UNK, void *);           /* extern */
s32 gpiProcessPeerInitiatingConnection(M2C_UNK, void *);           /* extern */
extern M2C_UNK data_ov123_020dab58;
extern M2C_UNK data_ov123_020dac84;

s32 gpiProcessPeer(M2C_UNK arg0, void *arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0) == 0x64) {
        __msl_assertion_failed(&data_ov123_020dac84, &data_ov123_020dab58, 0, 0x1D9);
    }
    if (M2C_FIELD(arg1, s32 *, 0) != 0x69) {
        if (M2C_FIELD(arg1, s32 *, 4) != 0) {
            var_r4 = gpiProcessPeerInitiatingConnection(arg0, arg1);
        } else {
            var_r4 = gpiProcessPeerAcceptingConnection(arg0, arg1);
        }
    }
    if ((var_r4 == 0) && (M2C_FIELD(arg1, s32 *, 0) == 0x69)) {
        var_r4 = gpiProcessPeerConnected(arg0, arg1);
    }
    return var_r4;
}
