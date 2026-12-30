/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern s32 sWllaState;
extern s32 sWllaWcmConfig;
extern s32 WCM_SearchAsync(s32, s32, s32);
extern s32 WCM_DisconnectAsync(void);
extern s32 WCM_StartupAsync(s32, void *);
extern void WLLA_WcmCallback(void);

s32 WLLA_ResumeCommand(void) {
    switch (sWllaState) {
        case 5:
            if (WCM_SearchAsync(0, 0, 0) == 3) {
                goto ok;
            }
            return 0;
        case 7:
            if (WCM_DisconnectAsync() == 3) {
                goto ok;
            }
            return 0;
        case 1:
            if (WCM_StartupAsync(sWllaWcmConfig, WLLA_WcmCallback) == 3) {
                goto ok;
            }
            return 0;
        case 0:
        case 2:
        case 3:
        case 4:
        case 6:
        case 8:
        default:
            return 0;
    }
ok:
    return 1;
}
