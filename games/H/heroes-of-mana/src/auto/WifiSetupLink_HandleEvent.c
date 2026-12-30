/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern s32 data_ov123_020e305c;
extern void (*data_ov123_020e30b0)(s32, s32);
extern s32 data_ov123_020e3074;
extern s32 data_ov123_020e3078;
extern s32 data_ov123_020e3090;
extern s32 data_ov123_020e307c;
extern s32 data_ov123_020e3058;
extern s32 data_ov123_020e3088;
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
                if (data_ov123_020e305c == 4) {
                    data_ov123_020e305c = 3;
                    if (data_ov123_020e30b0 != NULL) {
                        data_ov123_020e30b0(6, 0);
                    }
                } else if (data_ov123_020e305c == 6) {
                    if (WCM_SearchAsync(data_ov123_020e3074, data_ov123_020e3078, data_ov123_020e3090) != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                } else if (data_ov123_020e305c == 8) {
                    if (WCM_ConnectAsync(data_ov123_020e307c, data_ov123_020e3058, data_ov123_020e3088) != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                }
            } else {
                data_ov123_020e305c = 1;
                if (data_ov123_020e30b0 != NULL) {
                    data_ov123_020e30b0(2, 0);
                }
            }
            break;
        case 3:
            if (ev[1] == 0) {
                if (data_ov123_020e305c == 6) {
                    data_ov123_020e305c = 5;
                    if (data_ov123_020e30b0 != NULL) {
                        data_ov123_020e30b0(8, 0);
                    }
                }
            } else {
                data_ov123_020e305c = 3;
                if (data_ov123_020e30b0 != NULL) {
                    data_ov123_020e30b0(9, 0);
                }
            }
            break;
        case 5:
            if (ev[1] == 0) {
                if (data_ov123_020e305c == 8) {
                    data_ov123_020e305c = 7;
                    if (data_ov123_020e30b0 != NULL) {
                        data_ov123_020e30b0(12, 0);
                    }
                }
            } else {
                data_ov123_020e305c = 3;
                if (data_ov123_020e30b0 != NULL) {
                    data_ov123_020e30b0(13, 0);
                }
            }
            break;
        case 4:
            if (ev[1] == 0) {
                if (data_ov123_020e305c == 4) {
                    data_ov123_020e305c = 3;
                    if (data_ov123_020e30b0 != NULL) {
                        data_ov123_020e30b0(10, 0);
                    }
                } else if (data_ov123_020e305c == 6) {
                    if (WCM_SearchAsync(data_ov123_020e3074, data_ov123_020e3078, data_ov123_020e3090) != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                } else if (data_ov123_020e305c == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                } else if (data_ov123_020e305c == 8) {
                    if (WCM_ConnectAsync(data_ov123_020e307c, data_ov123_020e3058, data_ov123_020e3088) != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                }
            } else {
                data_ov123_020e305c = 3;
                if (data_ov123_020e30b0 != NULL) {
                    data_ov123_020e30b0(11, 0);
                }
            }
            break;
        case 6:
            if (ev[1] == 0) {
                if (data_ov123_020e305c == 4) {
                    data_ov123_020e305c = 3;
                    if (data_ov123_020e30b0 != NULL) {
                        data_ov123_020e30b0(14, 0);
                    }
                } else if (data_ov123_020e305c == 6) {
                    if (WCM_SearchAsync(data_ov123_020e3074, data_ov123_020e3078, data_ov123_020e3090) != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                } else if (data_ov123_020e305c == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                } else if (data_ov123_020e305c == 8) {
                    if (WCM_ConnectAsync(data_ov123_020e307c, data_ov123_020e3058, data_ov123_020e3088) != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                } else if (data_ov123_020e305c == 7) {
                    data_ov123_020e305c = 3;
                }
            } else {
                data_ov123_020e305c = 3;
                if (data_ov123_020e30b0 != NULL) {
                    data_ov123_020e30b0(15, 0);
                }
            }
            break;
        case 2:
            if (ev[1] == 0) {
                if (data_ov123_020e305c == 2) {
                    WCM_Finish();
                    data_ov123_020e305c = 0;
                    if (data_ov123_020e30b0 != NULL) {
                        data_ov123_020e30b0(20, 0);
                    }
                }
            } else {
                data_ov123_020e305c = 3;
                if (data_ov123_020e30b0 != NULL) {
                    data_ov123_020e30b0(2, 0);
                }
            }
            break;
        case 7:
            if (data_ov123_020e305c == 5) {
                if (data_ov123_020e30b0 != NULL) {
                    data_ov123_020e30b0(5, 0);
                }
            }
            break;
        case 8:
            if (data_ov123_020e30b0 != NULL) {
                data_ov123_020e30b0(4, 0);
            }
            break;
        case 9:
            data_ov123_020e305c = 0;
            if (data_ov123_020e30b0 != NULL) {
                data_ov123_020e30b0(3, 0);
            }
            break;
        case 0:
        default:
            if (data_ov123_020e30b0 != NULL) {
                data_ov123_020e30b0(1, 0);
            }
            break;
    }
}
