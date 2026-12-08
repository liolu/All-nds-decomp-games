/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern s32 data_ov123_020e2ff8;
extern void (*data_ov123_020e2ffc)(s32, s32);
extern s32 data_ov123_020e2ff0;
extern s32 data_ov123_020e2ff4;
extern s32 data_ov123_020e2fe4;
extern s32 data_ov123_020e3000;
extern s32 data_ov123_020e3004;
extern s32 data_ov123_020e2fec;
s32 func_ov123_02068504(s32, s32, s32);
s32 func_ov123_02068034(s32, s32, s32);
s32 func_ov123_0206853c(void);
void func_ov123_02068880(void);

void func_ov123_020a97d8(s16 *ev) {
    if (ev == NULL) {
        return;
    }
    switch (ev[0]) {
        case 1:
            if (ev[1] == 0) {
                if (data_ov123_020e2ff8 == 4) {
                    data_ov123_020e2ff8 = 3;
                    if (data_ov123_020e2ffc != NULL) {
                        data_ov123_020e2ffc(6, 0);
                    }
                } else if (data_ov123_020e2ff8 == 6) {
                    if (func_ov123_02068504(data_ov123_020e2ff0, data_ov123_020e2ff4, data_ov123_020e2fe4) != 3) {
                        data_ov123_020e2ff8 = 3;
                        if (data_ov123_020e2ffc != NULL) {
                            data_ov123_020e2ffc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2ff8 == 8) {
                    if (func_ov123_02068034(data_ov123_020e3000, data_ov123_020e3004, data_ov123_020e2fec) != 3) {
                        data_ov123_020e2ff8 = 3;
                        if (data_ov123_020e2ffc != NULL) {
                            data_ov123_020e2ffc(2, 0);
                        }
                    }
                }
            } else {
                data_ov123_020e2ff8 = 1;
                if (data_ov123_020e2ffc != NULL) {
                    data_ov123_020e2ffc(2, 0);
                }
            }
            break;
        case 3:
            if (ev[1] == 0) {
                if (data_ov123_020e2ff8 == 6) {
                    data_ov123_020e2ff8 = 5;
                    if (data_ov123_020e2ffc != NULL) {
                        data_ov123_020e2ffc(8, 0);
                    }
                }
            } else {
                data_ov123_020e2ff8 = 3;
                if (data_ov123_020e2ffc != NULL) {
                    data_ov123_020e2ffc(9, 0);
                }
            }
            break;
        case 5:
            if (ev[1] == 0) {
                if (data_ov123_020e2ff8 == 8) {
                    data_ov123_020e2ff8 = 7;
                    if (data_ov123_020e2ffc != NULL) {
                        data_ov123_020e2ffc(12, 0);
                    }
                }
            } else {
                data_ov123_020e2ff8 = 3;
                if (data_ov123_020e2ffc != NULL) {
                    data_ov123_020e2ffc(13, 0);
                }
            }
            break;
        case 4:
            if (ev[1] == 0) {
                if (data_ov123_020e2ff8 == 4) {
                    data_ov123_020e2ff8 = 3;
                    if (data_ov123_020e2ffc != NULL) {
                        data_ov123_020e2ffc(10, 0);
                    }
                } else if (data_ov123_020e2ff8 == 6) {
                    if (func_ov123_02068504(data_ov123_020e2ff0, data_ov123_020e2ff4, data_ov123_020e2fe4) != 3) {
                        data_ov123_020e2ff8 = 3;
                        if (data_ov123_020e2ffc != NULL) {
                            data_ov123_020e2ffc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2ff8 == 2) {
                    if (func_ov123_0206853c() != 3) {
                        data_ov123_020e2ff8 = 3;
                        if (data_ov123_020e2ffc != NULL) {
                            data_ov123_020e2ffc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2ff8 == 8) {
                    if (func_ov123_02068034(data_ov123_020e3000, data_ov123_020e3004, data_ov123_020e2fec) != 3) {
                        data_ov123_020e2ff8 = 3;
                        if (data_ov123_020e2ffc != NULL) {
                            data_ov123_020e2ffc(2, 0);
                        }
                    }
                }
            } else {
                data_ov123_020e2ff8 = 3;
                if (data_ov123_020e2ffc != NULL) {
                    data_ov123_020e2ffc(11, 0);
                }
            }
            break;
        case 6:
            if (ev[1] == 0) {
                if (data_ov123_020e2ff8 == 4) {
                    data_ov123_020e2ff8 = 3;
                    if (data_ov123_020e2ffc != NULL) {
                        data_ov123_020e2ffc(14, 0);
                    }
                } else if (data_ov123_020e2ff8 == 6) {
                    if (func_ov123_02068504(data_ov123_020e2ff0, data_ov123_020e2ff4, data_ov123_020e2fe4) != 3) {
                        data_ov123_020e2ff8 = 3;
                        if (data_ov123_020e2ffc != NULL) {
                            data_ov123_020e2ffc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2ff8 == 2) {
                    if (func_ov123_0206853c() != 3) {
                        data_ov123_020e2ff8 = 3;
                        if (data_ov123_020e2ffc != NULL) {
                            data_ov123_020e2ffc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2ff8 == 8) {
                    if (func_ov123_02068034(data_ov123_020e3000, data_ov123_020e3004, data_ov123_020e2fec) != 3) {
                        data_ov123_020e2ff8 = 3;
                        if (data_ov123_020e2ffc != NULL) {
                            data_ov123_020e2ffc(2, 0);
                        }
                    }
                } else {
                    data_ov123_020e2ff8 = 3;
                }
            } else {
                data_ov123_020e2ff8 = 3;
                if (data_ov123_020e2ffc != NULL) {
                    data_ov123_020e2ffc(15, 0);
                }
            }
            break;
        case 2:
            if (ev[1] == 0) {
                if (data_ov123_020e2ff8 == 2) {
                    func_ov123_02068880();
                    data_ov123_020e2ff8 = 0;
                    if (data_ov123_020e2ffc != NULL) {
                        data_ov123_020e2ffc(20, 0);
                    }
                }
            } else {
                data_ov123_020e2ff8 = 3;
                if (data_ov123_020e2ffc != NULL) {
                    data_ov123_020e2ffc(2, 0);
                }
            }
            break;
        case 7:
            if (data_ov123_020e2ff8 == 5) {
                if (data_ov123_020e2ffc != NULL) {
                    data_ov123_020e2ffc(5, 0);
                }
            }
            break;
        case 0:
        default:
            if (data_ov123_020e2ffc != NULL) {
                data_ov123_020e2ffc(1, 0);
            }
            break;
    }
}
