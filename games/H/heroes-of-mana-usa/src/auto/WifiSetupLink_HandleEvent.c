/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern s32 data_ov123_020e303c;
extern void (*data_ov123_020e3090)(s32, s32);
extern s32 data_ov123_020e3054;
extern s32 data_ov123_020e3058;
extern s32 data_ov123_020e3070;
extern s32 data_ov123_020e305c;
extern s32 data_ov123_020e3038;
extern s32 data_ov123_020e3068;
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
                if (data_ov123_020e303c == 4) {
                    data_ov123_020e303c = 3;
                    if (data_ov123_020e3090 != NULL) {
                        data_ov123_020e3090(6, 0);
                    }
                } else if (data_ov123_020e303c == 6) {
                    if (WCM_SearchAsync(data_ov123_020e3054, data_ov123_020e3058, data_ov123_020e3070) != 3) {
                        data_ov123_020e303c = 3;
                        if (data_ov123_020e3090 != NULL) {
                            data_ov123_020e3090(2, 0);
                        }
                    }
                } else if (data_ov123_020e303c == 8) {
                    if (WCM_ConnectAsync(data_ov123_020e305c, data_ov123_020e3038, data_ov123_020e3068) != 3) {
                        data_ov123_020e303c = 3;
                        if (data_ov123_020e3090 != NULL) {
                            data_ov123_020e3090(2, 0);
                        }
                    }
                }
            } else {
                data_ov123_020e303c = 1;
                if (data_ov123_020e3090 != NULL) {
                    data_ov123_020e3090(2, 0);
                }
            }
            break;
        case 3:
            if (ev[1] == 0) {
                if (data_ov123_020e303c == 6) {
                    data_ov123_020e303c = 5;
                    if (data_ov123_020e3090 != NULL) {
                        data_ov123_020e3090(8, 0);
                    }
                }
            } else {
                data_ov123_020e303c = 3;
                if (data_ov123_020e3090 != NULL) {
                    data_ov123_020e3090(9, 0);
                }
            }
            break;
        case 5:
            if (ev[1] == 0) {
                if (data_ov123_020e303c == 8) {
                    data_ov123_020e303c = 7;
                    if (data_ov123_020e3090 != NULL) {
                        data_ov123_020e3090(12, 0);
                    }
                }
            } else {
                data_ov123_020e303c = 3;
                if (data_ov123_020e3090 != NULL) {
                    data_ov123_020e3090(13, 0);
                }
            }
            break;
        case 4:
            if (ev[1] == 0) {
                if (data_ov123_020e303c == 4) {
                    data_ov123_020e303c = 3;
                    if (data_ov123_020e3090 != NULL) {
                        data_ov123_020e3090(10, 0);
                    }
                } else if (data_ov123_020e303c == 6) {
                    if (WCM_SearchAsync(data_ov123_020e3054, data_ov123_020e3058, data_ov123_020e3070) != 3) {
                        data_ov123_020e303c = 3;
                        if (data_ov123_020e3090 != NULL) {
                            data_ov123_020e3090(2, 0);
                        }
                    }
                } else if (data_ov123_020e303c == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov123_020e303c = 3;
                        if (data_ov123_020e3090 != NULL) {
                            data_ov123_020e3090(2, 0);
                        }
                    }
                } else if (data_ov123_020e303c == 8) {
                    if (WCM_ConnectAsync(data_ov123_020e305c, data_ov123_020e3038, data_ov123_020e3068) != 3) {
                        data_ov123_020e303c = 3;
                        if (data_ov123_020e3090 != NULL) {
                            data_ov123_020e3090(2, 0);
                        }
                    }
                }
            } else {
                data_ov123_020e303c = 3;
                if (data_ov123_020e3090 != NULL) {
                    data_ov123_020e3090(11, 0);
                }
            }
            break;
        case 6:
            if (ev[1] == 0) {
                if (data_ov123_020e303c == 4) {
                    data_ov123_020e303c = 3;
                    if (data_ov123_020e3090 != NULL) {
                        data_ov123_020e3090(14, 0);
                    }
                } else if (data_ov123_020e303c == 6) {
                    if (WCM_SearchAsync(data_ov123_020e3054, data_ov123_020e3058, data_ov123_020e3070) != 3) {
                        data_ov123_020e303c = 3;
                        if (data_ov123_020e3090 != NULL) {
                            data_ov123_020e3090(2, 0);
                        }
                    }
                } else if (data_ov123_020e303c == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov123_020e303c = 3;
                        if (data_ov123_020e3090 != NULL) {
                            data_ov123_020e3090(2, 0);
                        }
                    }
                } else if (data_ov123_020e303c == 8) {
                    if (WCM_ConnectAsync(data_ov123_020e305c, data_ov123_020e3038, data_ov123_020e3068) != 3) {
                        data_ov123_020e303c = 3;
                        if (data_ov123_020e3090 != NULL) {
                            data_ov123_020e3090(2, 0);
                        }
                    }
                } else if (data_ov123_020e303c == 7) {
                    data_ov123_020e303c = 3;
                }
            } else {
                data_ov123_020e303c = 3;
                if (data_ov123_020e3090 != NULL) {
                    data_ov123_020e3090(15, 0);
                }
            }
            break;
        case 2:
            if (ev[1] == 0) {
                if (data_ov123_020e303c == 2) {
                    WCM_Finish();
                    data_ov123_020e303c = 0;
                    if (data_ov123_020e3090 != NULL) {
                        data_ov123_020e3090(20, 0);
                    }
                }
            } else {
                data_ov123_020e303c = 3;
                if (data_ov123_020e3090 != NULL) {
                    data_ov123_020e3090(2, 0);
                }
            }
            break;
        case 7:
            if (data_ov123_020e303c == 5) {
                if (data_ov123_020e3090 != NULL) {
                    data_ov123_020e3090(5, 0);
                }
            }
            break;
        case 8:
            if (data_ov123_020e3090 != NULL) {
                data_ov123_020e3090(4, 0);
            }
            break;
        case 9:
            data_ov123_020e303c = 0;
            if (data_ov123_020e3090 != NULL) {
                data_ov123_020e3090(3, 0);
            }
            break;
        case 0:
        default:
            if (data_ov123_020e3090 != NULL) {
                data_ov123_020e3090(1, 0);
            }
            break;
    }
}
