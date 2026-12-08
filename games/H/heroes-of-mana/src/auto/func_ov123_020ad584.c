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
s32 func_ov123_02068504(s32, s32, s32);
s32 func_ov123_02068034(s32, s32, s32);
s32 func_ov123_0206853c(void);
void func_ov123_02068880(void);

void func_ov123_020ad584(s16 *ev) {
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
                    if (func_ov123_02068504(data_ov123_020e3074, data_ov123_020e3078, data_ov123_020e3090) != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                } else if (data_ov123_020e305c == 8) {
                    if (func_ov123_02068034(data_ov123_020e307c, data_ov123_020e3058, data_ov123_020e3088) != 3) {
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
                    if (func_ov123_02068504(data_ov123_020e3074, data_ov123_020e3078, data_ov123_020e3090) != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                } else if (data_ov123_020e305c == 2) {
                    if (func_ov123_0206853c() != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                } else if (data_ov123_020e305c == 8) {
                    if (func_ov123_02068034(data_ov123_020e307c, data_ov123_020e3058, data_ov123_020e3088) != 3) {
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
                    if (func_ov123_02068504(data_ov123_020e3074, data_ov123_020e3078, data_ov123_020e3090) != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                } else if (data_ov123_020e305c == 2) {
                    if (func_ov123_0206853c() != 3) {
                        data_ov123_020e305c = 3;
                        if (data_ov123_020e30b0 != NULL) {
                            data_ov123_020e30b0(2, 0);
                        }
                    }
                } else if (data_ov123_020e305c == 8) {
                    if (func_ov123_02068034(data_ov123_020e307c, data_ov123_020e3058, data_ov123_020e3088) != 3) {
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
                    func_ov123_02068880();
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
