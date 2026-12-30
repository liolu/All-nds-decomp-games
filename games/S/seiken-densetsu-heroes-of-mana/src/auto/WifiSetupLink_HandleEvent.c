/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern s32 sLinkState;
extern void (*sLinkCallback)(s32, s32);
extern s32 sLinkSearchBssid;
extern s32 sLinkSearchEssid;
extern s32 sLinkSearchOption;
extern s32 sLinkConnectBss;
extern s32 sLinkConnectWep;
extern s32 sLinkConnectOption;
s32 WCM_SearchAsync(s32, s32, s32);
s32 WCM_ConnectAsync(s32, s32, s32);
s32 WCM_CleanupAsync(void);
void WCM_Finish(void);

void WifiSetupLink_HandleEvent(s16 *ev) {
    if (ev == NULL) {
        return;
    }
    switch (ev[0]) {
        case 1:
            if (ev[1] == 0) {
                if (sLinkState == 4) {
                    sLinkState = 3;
                    if (sLinkCallback != NULL) {
                        sLinkCallback(6, 0);
                    }
                } else if (sLinkState == 6) {
                    if (WCM_SearchAsync(sLinkSearchBssid, sLinkSearchEssid, sLinkSearchOption) != 3) {
                        sLinkState = 3;
                        if (sLinkCallback != NULL) {
                            sLinkCallback(2, 0);
                        }
                    }
                } else if (sLinkState == 8) {
                    if (WCM_ConnectAsync(sLinkConnectBss, sLinkConnectWep, sLinkConnectOption) != 3) {
                        sLinkState = 3;
                        if (sLinkCallback != NULL) {
                            sLinkCallback(2, 0);
                        }
                    }
                }
            } else {
                sLinkState = 1;
                if (sLinkCallback != NULL) {
                    sLinkCallback(2, 0);
                }
            }
            break;
        case 3:
            if (ev[1] == 0) {
                if (sLinkState == 6) {
                    sLinkState = 5;
                    if (sLinkCallback != NULL) {
                        sLinkCallback(8, 0);
                    }
                }
            } else {
                sLinkState = 3;
                if (sLinkCallback != NULL) {
                    sLinkCallback(9, 0);
                }
            }
            break;
        case 5:
            if (ev[1] == 0) {
                if (sLinkState == 8) {
                    sLinkState = 7;
                    if (sLinkCallback != NULL) {
                        sLinkCallback(12, 0);
                    }
                }
            } else {
                sLinkState = 3;
                if (sLinkCallback != NULL) {
                    sLinkCallback(13, 0);
                }
            }
            break;
        case 4:
            if (ev[1] == 0) {
                if (sLinkState == 4) {
                    sLinkState = 3;
                    if (sLinkCallback != NULL) {
                        sLinkCallback(10, 0);
                    }
                } else if (sLinkState == 6) {
                    if (WCM_SearchAsync(sLinkSearchBssid, sLinkSearchEssid, sLinkSearchOption) != 3) {
                        sLinkState = 3;
                        if (sLinkCallback != NULL) {
                            sLinkCallback(2, 0);
                        }
                    }
                } else if (sLinkState == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        sLinkState = 3;
                        if (sLinkCallback != NULL) {
                            sLinkCallback(2, 0);
                        }
                    }
                } else if (sLinkState == 8) {
                    if (WCM_ConnectAsync(sLinkConnectBss, sLinkConnectWep, sLinkConnectOption) != 3) {
                        sLinkState = 3;
                        if (sLinkCallback != NULL) {
                            sLinkCallback(2, 0);
                        }
                    }
                }
            } else {
                sLinkState = 3;
                if (sLinkCallback != NULL) {
                    sLinkCallback(11, 0);
                }
            }
            break;
        case 6:
            if (ev[1] == 0) {
                if (sLinkState == 4) {
                    sLinkState = 3;
                    if (sLinkCallback != NULL) {
                        sLinkCallback(14, 0);
                    }
                } else if (sLinkState == 6) {
                    if (WCM_SearchAsync(sLinkSearchBssid, sLinkSearchEssid, sLinkSearchOption) != 3) {
                        sLinkState = 3;
                        if (sLinkCallback != NULL) {
                            sLinkCallback(2, 0);
                        }
                    }
                } else if (sLinkState == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        sLinkState = 3;
                        if (sLinkCallback != NULL) {
                            sLinkCallback(2, 0);
                        }
                    }
                } else if (sLinkState == 8) {
                    if (WCM_ConnectAsync(sLinkConnectBss, sLinkConnectWep, sLinkConnectOption) != 3) {
                        sLinkState = 3;
                        if (sLinkCallback != NULL) {
                            sLinkCallback(2, 0);
                        }
                    }
                } else if (sLinkState == 7) {
                    sLinkState = 3;
                }
            } else {
                sLinkState = 3;
                if (sLinkCallback != NULL) {
                    sLinkCallback(15, 0);
                }
            }
            break;
        case 2:
            if (ev[1] == 0) {
                if (sLinkState == 2) {
                    WCM_Finish();
                    sLinkState = 0;
                    if (sLinkCallback != NULL) {
                        sLinkCallback(20, 0);
                    }
                }
            } else {
                sLinkState = 3;
                if (sLinkCallback != NULL) {
                    sLinkCallback(2, 0);
                }
            }
            break;
        case 7:
            if (sLinkState == 5) {
                if (sLinkCallback != NULL) {
                    sLinkCallback(5, 0);
                }
            }
            break;
        case 8:
            if (sLinkCallback != NULL) {
                sLinkCallback(4, 0);
            }
            break;
        case 9:
            sLinkState = 0;
            if (sLinkCallback != NULL) {
                sLinkCallback(3, 0);
            }
            break;
        case 0:
        default:
            if (sLinkCallback != NULL) {
                sLinkCallback(1, 0);
            }
            break;
    }
}
