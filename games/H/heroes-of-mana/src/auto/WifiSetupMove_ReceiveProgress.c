/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"
#include "ov123_state.h"

void WifiSetupMove_ReceiveProgress(void) {
    s32 packet;
    s32 i;

    i = 0;
    do {
        if (sMoveWork->unk_208[i] != 0) {
            packet = (i * 0x44) + (s32) (sMoveWork->unk_100);
            if (i == 1) {
                if (sMoveWork->unk_A93_u8 == 1) {
                    if (*(u16 *) packet != 0x10) {
                        return;
                    }
                    sMoveWork->recvCount += 1;
                    if (!(sMoveWork->recvCount & 1)) {
                        sMoveWork->unk_200 += 1;
                        if (sMoveWork->unk_200 >= 0x24) {
                            sMoveWork->unk_200 = 0;
                        }
                    }
                } else {
                    sMoveWork->unk_202 = 0xBC;
                    if (*(u16 *) packet == 0xBD) {
                        sMoveWork->unk_A93_u8 = 1;
                        sMoveWork->unk_200    = 0;
                        sMoveWork->recvCount  = 0;
                    }
                }
            }
        }
        i += 1;
    } while (i < 0x10);
}
