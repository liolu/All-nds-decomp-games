/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern s32 data_ov123_020de4b8;
extern void (*data_ov123_020de4bc)(s32, s32);
extern s32 data_ov123_020de4b0;
extern s32 data_ov123_020de4b4;
extern s32 data_ov123_020de4a4;
extern s32 data_ov123_020de4c0;
extern s32 data_ov123_020de4c4;
extern s32 data_ov123_020de4ac;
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
                if (data_ov123_020de4b8 == 4) {
                    data_ov123_020de4b8 = 3;
                    if (data_ov123_020de4bc != NULL) {
                        data_ov123_020de4bc(6, 0);
                    }
                } else if (data_ov123_020de4b8 == 6) {
                    if (WCM_SearchAsync(data_ov123_020de4b0, data_ov123_020de4b4, data_ov123_020de4a4) != 3) {
                        data_ov123_020de4b8 = 3;
                        if (data_ov123_020de4bc != NULL) {
                            data_ov123_020de4bc(2, 0);
                        }
                    }
                } else if (data_ov123_020de4b8 == 8) {
                    if (WCM_ConnectAsync(data_ov123_020de4c0, data_ov123_020de4c4, data_ov123_020de4ac) != 3) {
                        data_ov123_020de4b8 = 3;
                        if (data_ov123_020de4bc != NULL) {
                            data_ov123_020de4bc(2, 0);
                        }
                    }
                }
            } else {
                data_ov123_020de4b8 = 1;
                if (data_ov123_020de4bc != NULL) {
                    data_ov123_020de4bc(2, 0);
                }
            }
            break;
        case 3:
            if (ev[1] == 0) {
                if (data_ov123_020de4b8 == 6) {
                    data_ov123_020de4b8 = 5;
                    if (data_ov123_020de4bc != NULL) {
                        data_ov123_020de4bc(8, 0);
                    }
                }
            } else {
                data_ov123_020de4b8 = 3;
                if (data_ov123_020de4bc != NULL) {
                    data_ov123_020de4bc(9, 0);
                }
            }
            break;
        case 5:
            if (ev[1] == 0) {
                if (data_ov123_020de4b8 == 8) {
                    data_ov123_020de4b8 = 7;
                    if (data_ov123_020de4bc != NULL) {
                        data_ov123_020de4bc(12, 0);
                    }
                }
            } else {
                data_ov123_020de4b8 = 3;
                if (data_ov123_020de4bc != NULL) {
                    data_ov123_020de4bc(13, 0);
                }
            }
            break;
        case 4:
            if (ev[1] == 0) {
                if (data_ov123_020de4b8 == 4) {
                    data_ov123_020de4b8 = 3;
                    if (data_ov123_020de4bc != NULL) {
                        data_ov123_020de4bc(10, 0);
                    }
                } else if (data_ov123_020de4b8 == 6) {
                    if (WCM_SearchAsync(data_ov123_020de4b0, data_ov123_020de4b4, data_ov123_020de4a4) != 3) {
                        data_ov123_020de4b8 = 3;
                        if (data_ov123_020de4bc != NULL) {
                            data_ov123_020de4bc(2, 0);
                        }
                    }
                } else if (data_ov123_020de4b8 == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov123_020de4b8 = 3;
                        if (data_ov123_020de4bc != NULL) {
                            data_ov123_020de4bc(2, 0);
                        }
                    }
                } else if (data_ov123_020de4b8 == 8) {
                    if (WCM_ConnectAsync(data_ov123_020de4c0, data_ov123_020de4c4, data_ov123_020de4ac) != 3) {
                        data_ov123_020de4b8 = 3;
                        if (data_ov123_020de4bc != NULL) {
                            data_ov123_020de4bc(2, 0);
                        }
                    }
                }
            } else {
                data_ov123_020de4b8 = 3;
                if (data_ov123_020de4bc != NULL) {
                    data_ov123_020de4bc(11, 0);
                }
            }
            break;
        case 6:
            if (ev[1] == 0) {
                if (data_ov123_020de4b8 == 4) {
                    data_ov123_020de4b8 = 3;
                    if (data_ov123_020de4bc != NULL) {
                        data_ov123_020de4bc(14, 0);
                    }
                } else if (data_ov123_020de4b8 == 6) {
                    if (WCM_SearchAsync(data_ov123_020de4b0, data_ov123_020de4b4, data_ov123_020de4a4) != 3) {
                        data_ov123_020de4b8 = 3;
                        if (data_ov123_020de4bc != NULL) {
                            data_ov123_020de4bc(2, 0);
                        }
                    }
                } else if (data_ov123_020de4b8 == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov123_020de4b8 = 3;
                        if (data_ov123_020de4bc != NULL) {
                            data_ov123_020de4bc(2, 0);
                        }
                    }
                } else if (data_ov123_020de4b8 == 8) {
                    if (WCM_ConnectAsync(data_ov123_020de4c0, data_ov123_020de4c4, data_ov123_020de4ac) != 3) {
                        data_ov123_020de4b8 = 3;
                        if (data_ov123_020de4bc != NULL) {
                            data_ov123_020de4bc(2, 0);
                        }
                    }
                } else {
                    data_ov123_020de4b8 = 3;
                }
            } else {
                data_ov123_020de4b8 = 3;
                if (data_ov123_020de4bc != NULL) {
                    data_ov123_020de4bc(15, 0);
                }
            }
            break;
        case 2:
            if (ev[1] == 0) {
                if (data_ov123_020de4b8 == 2) {
                    WCM_Finish();
                    data_ov123_020de4b8 = 0;
                    if (data_ov123_020de4bc != NULL) {
                        data_ov123_020de4bc(20, 0);
                    }
                }
            } else {
                data_ov123_020de4b8 = 3;
                if (data_ov123_020de4bc != NULL) {
                    data_ov123_020de4bc(2, 0);
                }
            }
            break;
        case 7:
            if (data_ov123_020de4b8 == 5) {
                if (data_ov123_020de4bc != NULL) {
                    data_ov123_020de4bc(5, 0);
                }
            }
            break;
        case 0:
        default:
            if (data_ov123_020de4bc != NULL) {
                data_ov123_020de4bc(1, 0);
            }
            break;
    }
}
