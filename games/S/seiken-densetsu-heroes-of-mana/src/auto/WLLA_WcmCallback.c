/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern s32 sWllaState;
extern void (*sWllaCallback)(s32, s32);
extern s32 sWllaSearchBssid;
extern s32 sWllaSearchEssid;
extern s32 sWllaSearchOption;
extern s32 sWllaConnectBss;
extern s32 sWllaConnectWep;
extern s32 sWllaConnectOption;
s32 WCM_SearchAsync(s32, s32, s32);
s32 WCM_ConnectAsync(s32, s32, s32);
s32 WCM_CleanupAsync(void);
void WCM_Finish(void);

void WLLA_WcmCallback(s16 *ev) {
    if (ev == NULL) {
        return;
    }
    switch (ev[0]) {
        case 1:
            if (ev[1] == 0) {
                if (sWllaState == 4) {
                    sWllaState = 3;
                    if (sWllaCallback != NULL) {
                        sWllaCallback(6, 0);
                    }
                } else if (sWllaState == 6) {
                    if (WCM_SearchAsync(sWllaSearchBssid, sWllaSearchEssid, sWllaSearchOption) != 3) {
                        sWllaState = 3;
                        if (sWllaCallback != NULL) {
                            sWllaCallback(2, 0);
                        }
                    }
                } else if (sWllaState == 8) {
                    if (WCM_ConnectAsync(sWllaConnectBss, sWllaConnectWep, sWllaConnectOption) != 3) {
                        sWllaState = 3;
                        if (sWllaCallback != NULL) {
                            sWllaCallback(2, 0);
                        }
                    }
                }
            } else {
                sWllaState = 1;
                if (sWllaCallback != NULL) {
                    sWllaCallback(2, 0);
                }
            }
            break;
        case 3:
            if (ev[1] == 0) {
                if (sWllaState == 6) {
                    sWllaState = 5;
                    if (sWllaCallback != NULL) {
                        sWllaCallback(8, 0);
                    }
                }
            } else {
                sWllaState = 3;
                if (sWllaCallback != NULL) {
                    sWllaCallback(9, 0);
                }
            }
            break;
        case 5:
            if (ev[1] == 0) {
                if (sWllaState == 8) {
                    sWllaState = 7;
                    if (sWllaCallback != NULL) {
                        sWllaCallback(12, 0);
                    }
                }
            } else {
                sWllaState = 3;
                if (sWllaCallback != NULL) {
                    sWllaCallback(13, 0);
                }
            }
            break;
        case 4:
            if (ev[1] == 0) {
                if (sWllaState == 4) {
                    sWllaState = 3;
                    if (sWllaCallback != NULL) {
                        sWllaCallback(10, 0);
                    }
                } else if (sWllaState == 6) {
                    if (WCM_SearchAsync(sWllaSearchBssid, sWllaSearchEssid, sWllaSearchOption) != 3) {
                        sWllaState = 3;
                        if (sWllaCallback != NULL) {
                            sWllaCallback(2, 0);
                        }
                    }
                } else if (sWllaState == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        sWllaState = 3;
                        if (sWllaCallback != NULL) {
                            sWllaCallback(2, 0);
                        }
                    }
                } else if (sWllaState == 8) {
                    if (WCM_ConnectAsync(sWllaConnectBss, sWllaConnectWep, sWllaConnectOption) != 3) {
                        sWllaState = 3;
                        if (sWllaCallback != NULL) {
                            sWllaCallback(2, 0);
                        }
                    }
                }
            } else {
                sWllaState = 3;
                if (sWllaCallback != NULL) {
                    sWllaCallback(11, 0);
                }
            }
            break;
        case 6:
            if (ev[1] == 0) {
                if (sWllaState == 4) {
                    sWllaState = 3;
                    if (sWllaCallback != NULL) {
                        sWllaCallback(14, 0);
                    }
                } else if (sWllaState == 6) {
                    if (WCM_SearchAsync(sWllaSearchBssid, sWllaSearchEssid, sWllaSearchOption) != 3) {
                        sWllaState = 3;
                        if (sWllaCallback != NULL) {
                            sWllaCallback(2, 0);
                        }
                    }
                } else if (sWllaState == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        sWllaState = 3;
                        if (sWllaCallback != NULL) {
                            sWllaCallback(2, 0);
                        }
                    }
                } else if (sWllaState == 8) {
                    if (WCM_ConnectAsync(sWllaConnectBss, sWllaConnectWep, sWllaConnectOption) != 3) {
                        sWllaState = 3;
                        if (sWllaCallback != NULL) {
                            sWllaCallback(2, 0);
                        }
                    }
                } else {
                    sWllaState = 3;
                }
            } else {
                sWllaState = 3;
                if (sWllaCallback != NULL) {
                    sWllaCallback(15, 0);
                }
            }
            break;
        case 2:
            if (ev[1] == 0) {
                if (sWllaState == 2) {
                    WCM_Finish();
                    sWllaState = 0;
                    if (sWllaCallback != NULL) {
                        sWllaCallback(20, 0);
                    }
                }
            } else {
                sWllaState = 3;
                if (sWllaCallback != NULL) {
                    sWllaCallback(2, 0);
                }
            }
            break;
        case 7:
            if (sWllaState == 5) {
                if (sWllaCallback != NULL) {
                    sWllaCallback(5, 0);
                }
            }
            break;
        case 0:
        default:
            if (sWllaCallback != NULL) {
                sWllaCallback(1, 0);
            }
            break;
    }
}
