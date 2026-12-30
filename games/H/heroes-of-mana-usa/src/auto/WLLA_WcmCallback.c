/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern s32 data_ov123_020e2fd8;
extern void (*data_ov123_020e2fdc)(s32, s32);
extern s32 data_ov123_020e2fd0;
extern s32 data_ov123_020e2fd4;
extern s32 data_ov123_020e2fc4;
extern s32 data_ov123_020e2fe0;
extern s32 data_ov123_020e2fe4;
extern s32 data_ov123_020e2fcc;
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
                if (data_ov123_020e2fd8 == 4) {
                    data_ov123_020e2fd8 = 3;
                    if (data_ov123_020e2fdc != NULL) {
                        data_ov123_020e2fdc(6, 0);
                    }
                } else if (data_ov123_020e2fd8 == 6) {
                    if (WCM_SearchAsync(data_ov123_020e2fd0, data_ov123_020e2fd4, data_ov123_020e2fc4) != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2fd8 == 8) {
                    if (WCM_ConnectAsync(data_ov123_020e2fe0, data_ov123_020e2fe4, data_ov123_020e2fcc) != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                }
            } else {
                data_ov123_020e2fd8 = 1;
                if (data_ov123_020e2fdc != NULL) {
                    data_ov123_020e2fdc(2, 0);
                }
            }
            break;
        case 3:
            if (ev[1] == 0) {
                if (data_ov123_020e2fd8 == 6) {
                    data_ov123_020e2fd8 = 5;
                    if (data_ov123_020e2fdc != NULL) {
                        data_ov123_020e2fdc(8, 0);
                    }
                }
            } else {
                data_ov123_020e2fd8 = 3;
                if (data_ov123_020e2fdc != NULL) {
                    data_ov123_020e2fdc(9, 0);
                }
            }
            break;
        case 5:
            if (ev[1] == 0) {
                if (data_ov123_020e2fd8 == 8) {
                    data_ov123_020e2fd8 = 7;
                    if (data_ov123_020e2fdc != NULL) {
                        data_ov123_020e2fdc(12, 0);
                    }
                }
            } else {
                data_ov123_020e2fd8 = 3;
                if (data_ov123_020e2fdc != NULL) {
                    data_ov123_020e2fdc(13, 0);
                }
            }
            break;
        case 4:
            if (ev[1] == 0) {
                if (data_ov123_020e2fd8 == 4) {
                    data_ov123_020e2fd8 = 3;
                    if (data_ov123_020e2fdc != NULL) {
                        data_ov123_020e2fdc(10, 0);
                    }
                } else if (data_ov123_020e2fd8 == 6) {
                    if (WCM_SearchAsync(data_ov123_020e2fd0, data_ov123_020e2fd4, data_ov123_020e2fc4) != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2fd8 == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2fd8 == 8) {
                    if (WCM_ConnectAsync(data_ov123_020e2fe0, data_ov123_020e2fe4, data_ov123_020e2fcc) != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                }
            } else {
                data_ov123_020e2fd8 = 3;
                if (data_ov123_020e2fdc != NULL) {
                    data_ov123_020e2fdc(11, 0);
                }
            }
            break;
        case 6:
            if (ev[1] == 0) {
                if (data_ov123_020e2fd8 == 4) {
                    data_ov123_020e2fd8 = 3;
                    if (data_ov123_020e2fdc != NULL) {
                        data_ov123_020e2fdc(14, 0);
                    }
                } else if (data_ov123_020e2fd8 == 6) {
                    if (WCM_SearchAsync(data_ov123_020e2fd0, data_ov123_020e2fd4, data_ov123_020e2fc4) != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2fd8 == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2fd8 == 8) {
                    if (WCM_ConnectAsync(data_ov123_020e2fe0, data_ov123_020e2fe4, data_ov123_020e2fcc) != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                } else {
                    data_ov123_020e2fd8 = 3;
                }
            } else {
                data_ov123_020e2fd8 = 3;
                if (data_ov123_020e2fdc != NULL) {
                    data_ov123_020e2fdc(15, 0);
                }
            }
            break;
        case 2:
            if (ev[1] == 0) {
                if (data_ov123_020e2fd8 == 2) {
                    WCM_Finish();
                    data_ov123_020e2fd8 = 0;
                    if (data_ov123_020e2fdc != NULL) {
                        data_ov123_020e2fdc(20, 0);
                    }
                }
            } else {
                data_ov123_020e2fd8 = 3;
                if (data_ov123_020e2fdc != NULL) {
                    data_ov123_020e2fdc(2, 0);
                }
            }
            break;
        case 7:
            if (data_ov123_020e2fd8 == 5) {
                if (data_ov123_020e2fdc != NULL) {
                    data_ov123_020e2fdc(5, 0);
                }
            }
            break;
        case 0:
        default:
            if (data_ov123_020e2fdc != NULL) {
                data_ov123_020e2fdc(1, 0);
            }
            break;
    }
}
