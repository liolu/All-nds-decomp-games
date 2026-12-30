/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern s32 data_ov123_020de51c;
extern void (*data_ov123_020de570)(s32, s32);
extern s32 data_ov123_020de534;
extern s32 data_ov123_020de538;
extern s32 data_ov123_020de550;
extern s32 data_ov123_020de53c;
extern s32 data_ov123_020de518;
extern s32 data_ov123_020de548;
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
                if (data_ov123_020de51c == 4) {
                    data_ov123_020de51c = 3;
                    if (data_ov123_020de570 != NULL) {
                        data_ov123_020de570(6, 0);
                    }
                } else if (data_ov123_020de51c == 6) {
                    if (WCM_SearchAsync(data_ov123_020de534, data_ov123_020de538, data_ov123_020de550) != 3) {
                        data_ov123_020de51c = 3;
                        if (data_ov123_020de570 != NULL) {
                            data_ov123_020de570(2, 0);
                        }
                    }
                } else if (data_ov123_020de51c == 8) {
                    if (WCM_ConnectAsync(data_ov123_020de53c, data_ov123_020de518, data_ov123_020de548) != 3) {
                        data_ov123_020de51c = 3;
                        if (data_ov123_020de570 != NULL) {
                            data_ov123_020de570(2, 0);
                        }
                    }
                }
            } else {
                data_ov123_020de51c = 1;
                if (data_ov123_020de570 != NULL) {
                    data_ov123_020de570(2, 0);
                }
            }
            break;
        case 3:
            if (ev[1] == 0) {
                if (data_ov123_020de51c == 6) {
                    data_ov123_020de51c = 5;
                    if (data_ov123_020de570 != NULL) {
                        data_ov123_020de570(8, 0);
                    }
                }
            } else {
                data_ov123_020de51c = 3;
                if (data_ov123_020de570 != NULL) {
                    data_ov123_020de570(9, 0);
                }
            }
            break;
        case 5:
            if (ev[1] == 0) {
                if (data_ov123_020de51c == 8) {
                    data_ov123_020de51c = 7;
                    if (data_ov123_020de570 != NULL) {
                        data_ov123_020de570(12, 0);
                    }
                }
            } else {
                data_ov123_020de51c = 3;
                if (data_ov123_020de570 != NULL) {
                    data_ov123_020de570(13, 0);
                }
            }
            break;
        case 4:
            if (ev[1] == 0) {
                if (data_ov123_020de51c == 4) {
                    data_ov123_020de51c = 3;
                    if (data_ov123_020de570 != NULL) {
                        data_ov123_020de570(10, 0);
                    }
                } else if (data_ov123_020de51c == 6) {
                    if (WCM_SearchAsync(data_ov123_020de534, data_ov123_020de538, data_ov123_020de550) != 3) {
                        data_ov123_020de51c = 3;
                        if (data_ov123_020de570 != NULL) {
                            data_ov123_020de570(2, 0);
                        }
                    }
                } else if (data_ov123_020de51c == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov123_020de51c = 3;
                        if (data_ov123_020de570 != NULL) {
                            data_ov123_020de570(2, 0);
                        }
                    }
                } else if (data_ov123_020de51c == 8) {
                    if (WCM_ConnectAsync(data_ov123_020de53c, data_ov123_020de518, data_ov123_020de548) != 3) {
                        data_ov123_020de51c = 3;
                        if (data_ov123_020de570 != NULL) {
                            data_ov123_020de570(2, 0);
                        }
                    }
                }
            } else {
                data_ov123_020de51c = 3;
                if (data_ov123_020de570 != NULL) {
                    data_ov123_020de570(11, 0);
                }
            }
            break;
        case 6:
            if (ev[1] == 0) {
                if (data_ov123_020de51c == 4) {
                    data_ov123_020de51c = 3;
                    if (data_ov123_020de570 != NULL) {
                        data_ov123_020de570(14, 0);
                    }
                } else if (data_ov123_020de51c == 6) {
                    if (WCM_SearchAsync(data_ov123_020de534, data_ov123_020de538, data_ov123_020de550) != 3) {
                        data_ov123_020de51c = 3;
                        if (data_ov123_020de570 != NULL) {
                            data_ov123_020de570(2, 0);
                        }
                    }
                } else if (data_ov123_020de51c == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov123_020de51c = 3;
                        if (data_ov123_020de570 != NULL) {
                            data_ov123_020de570(2, 0);
                        }
                    }
                } else if (data_ov123_020de51c == 8) {
                    if (WCM_ConnectAsync(data_ov123_020de53c, data_ov123_020de518, data_ov123_020de548) != 3) {
                        data_ov123_020de51c = 3;
                        if (data_ov123_020de570 != NULL) {
                            data_ov123_020de570(2, 0);
                        }
                    }
                } else if (data_ov123_020de51c == 7) {
                    data_ov123_020de51c = 3;
                }
            } else {
                data_ov123_020de51c = 3;
                if (data_ov123_020de570 != NULL) {
                    data_ov123_020de570(15, 0);
                }
            }
            break;
        case 2:
            if (ev[1] == 0) {
                if (data_ov123_020de51c == 2) {
                    WCM_Finish();
                    data_ov123_020de51c = 0;
                    if (data_ov123_020de570 != NULL) {
                        data_ov123_020de570(20, 0);
                    }
                }
            } else {
                data_ov123_020de51c = 3;
                if (data_ov123_020de570 != NULL) {
                    data_ov123_020de570(2, 0);
                }
            }
            break;
        case 7:
            if (data_ov123_020de51c == 5) {
                if (data_ov123_020de570 != NULL) {
                    data_ov123_020de570(5, 0);
                }
            }
            break;
        case 8:
            if (data_ov123_020de570 != NULL) {
                data_ov123_020de570(4, 0);
            }
            break;
        case 9:
            data_ov123_020de51c = 0;
            if (data_ov123_020de570 != NULL) {
                data_ov123_020de570(3, 0);
            }
            break;
        case 0:
        default:
            if (data_ov123_020de570 != NULL) {
                data_ov123_020de570(1, 0);
            }
            break;
    }
}
