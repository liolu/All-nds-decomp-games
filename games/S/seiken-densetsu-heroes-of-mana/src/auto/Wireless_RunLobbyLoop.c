#include "m2c.h"
#include "ov121_state.h"

s32 CallTrsForLoop();
s32 Wireless_UpdateLobbyInput();
extern St_ov121_020f6d60 sWirelessWork;

s32 Wireless_RunLobbyLoop(void) {
    s32 result;

    sWirelessWork.unk_A48_25 = 1;
    for (;;) {
        result = Wireless_UpdateLobbyInput();
        if (result != 0) {
            return result;
        }
        if (CallTrsForLoop() == 0) {
            return 0xF;
        }
    }
}
