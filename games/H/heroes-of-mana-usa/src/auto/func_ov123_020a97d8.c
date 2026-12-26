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
                if (data_ov123_020e2fd8 == 4) {
                    data_ov123_020e2fd8 = 3;
                    if (data_ov123_020e2fdc != NULL) {
                        data_ov123_020e2fdc(6, 0);
                    }
                } else if (data_ov123_020e2fd8 == 6) {
                    if (func_ov123_02068504(data_ov123_020e2fd0, data_ov123_020e2fd4, data_ov123_020e2fc4) != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2fd8 == 8) {
                    if (func_ov123_02068034(data_ov123_020e2fe0, data_ov123_020e2fe4, data_ov123_020e2fcc) != 3) {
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
                    if (func_ov123_02068504(data_ov123_020e2fd0, data_ov123_020e2fd4, data_ov123_020e2fc4) != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2fd8 == 2) {
                    if (func_ov123_0206853c() != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2fd8 == 8) {
                    if (func_ov123_02068034(data_ov123_020e2fe0, data_ov123_020e2fe4, data_ov123_020e2fcc) != 3) {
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
                    if (func_ov123_02068504(data_ov123_020e2fd0, data_ov123_020e2fd4, data_ov123_020e2fc4) != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2fd8 == 2) {
                    if (func_ov123_0206853c() != 3) {
                        data_ov123_020e2fd8 = 3;
                        if (data_ov123_020e2fdc != NULL) {
                            data_ov123_020e2fdc(2, 0);
                        }
                    }
                } else if (data_ov123_020e2fd8 == 8) {
                    if (func_ov123_02068034(data_ov123_020e2fe0, data_ov123_020e2fe4, data_ov123_020e2fcc) != 3) {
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
                    func_ov123_02068880();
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
