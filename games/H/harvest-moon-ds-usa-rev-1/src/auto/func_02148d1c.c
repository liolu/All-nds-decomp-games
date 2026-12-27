#include "m2c.h"
struct D {
    u32 year : 8;
    u32 month : 5;
    u32 p0 : 3;
    u32 day : 6;
    u32 p1 : 10;
};
struct T {
    u32 hour : 6;
    u32 p0 : 2;
    u32 min : 7;
    u32 p1 : 1;
    u32 sec : 7;
    u32 p2 : 9;
};
struct AL {
    u32 wk : 3;
    u32 p0 : 4;
    u32 wkf : 1;
    u32 hour : 6;
    u32 p1 : 1;
    u32 hf : 1;
    u32 min : 7;
    u32 mf : 1;
    u32 p2 : 8;
};
struct R {
    u16 st : 4;
    u16 p0 : 2;
    u16 f : 1;
    u16 p1 : 9;
};
struct P {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
};
struct G {
    s32 x0;
    void (*cb)(s32, s32);
    struct P *x8;
    struct P *xC;
    s32 x10;
    u32 state;
    s32 x18;
    void (*cb2)(void);
};
extern struct G data_022cbd18;
s32 func_0214926c(u32);
s32 func_02149350(struct P *);
s32 func_02149318(void);

void func_02148d1c(s32 unused, u32 data, s32 err) {
    u32 cmd;
    u32 res;
    s32 r;
    struct P *p;
    if (err != 0) {
        if (data_022cbd18.x18 != 0) {
            data_022cbd18.x18 = 0;
        }
        if (data_022cbd18.x0 != 0) {
            data_022cbd18.x0 = 0;
        }
        if (data_022cbd18.cb != 0) {
            void (*cb)(s32, s32) = data_022cbd18.cb;
            data_022cbd18.cb     = 0;
            cb(6, data_022cbd18.x10);
        }
        return;
    }
    cmd = (u8) ((data & 0x7F00) >> 8);
    res = data & 0xFF;
    if (cmd == 0x30) {
        if (data_022cbd18.cb2 != 0) {
            data_022cbd18.cb2();
        }
        return;
    }
    if (res == 0) {
        r = 0;
        switch (data_022cbd18.state) {
            case 0:
                p    = data_022cbd18.x8;
                p->a = func_0214926c(((struct D *) 0x27FFDE8)->year);
                p->b = func_0214926c(((struct D *) 0x27FFDE8)->month);
                p->c = func_0214926c(((struct D *) 0x27FFDE8)->day);
                p->d = func_02149350(p);
                break;
            case 1:
                p    = data_022cbd18.x8;
                p->a = func_0214926c(((struct T *) 0x27FFDEC)->hour);
                p->b = func_0214926c(((struct T *) 0x27FFDEC)->min);
                p->c = func_0214926c(((struct T *) 0x27FFDEC)->sec);
                break;
            case 2:
                p    = data_022cbd18.x8;
                p->a = func_0214926c(*(u32 *) 0x27FFDE8 & 0xFF);
                p->b = func_0214926c(((struct D *) 0x27FFDE8)->month);
                p->c = func_0214926c(((struct D *) 0x27FFDE8)->day);
                p->d = func_02149350(p);
                p    = data_022cbd18.xC;
                p->a = func_0214926c(((struct T *) 0x27FFDEC)->hour);
                p->b = func_0214926c(((struct T *) 0x27FFDEC)->min);
                p->c = func_0214926c(((struct T *) 0x27FFDEC)->sec);
                break;
            case 6:
                p = data_022cbd18.x8;
                switch (((struct R *) 0x27FFDEA)->st) {
                    case 4:
                        p->a = 1;
                        break;
                    default:
                        p->a = 0;
                        break;
                }
                break;
            case 7:
                p = data_022cbd18.x8;
                if (((struct R *) 0x27FFDEA)->f) {
                    p->a = 1;
                } else {
                    p->a = 0;
                }
                break;
            case 8:
                p    = data_022cbd18.x8;
                p->a = ((struct AL *) 0x27FFDEC)->wk;
                p->b = func_0214926c(((struct AL *) 0x27FFDEC)->hour);
                p->c = func_0214926c(((struct AL *) 0x27FFDEC)->min);
                p->d = 0;
                if (((struct AL *) 0x27FFDEC)->wkf) {
                    p->d += 1;
                }
                if (((struct AL *) 0x27FFDEC)->hf) {
                    p->d += 2;
                }
                if (((struct AL *) 0x27FFDEC)->mf) {
                    p->d += 4;
                }
                break;
            case 9:
                if (data_022cbd18.x18 == 0) {
                    if (data_022cbd18.x8->a == 1) {
                        if (((struct R *) 0x27FFDEA)->st != 4) {
                            data_022cbd18.x18++;
                            ((struct R *) 0x27FFDEA)->st = 4;
                            if (!func_02149318()) {
                                data_022cbd18.x18 = 0;
                                r                 = 3;
                            }
                        }
                    } else {
                        if (((struct R *) 0x27FFDEA)->st != 0) {
                            data_022cbd18.x18++;
                            ((struct R *) 0x27FFDEA)->st = 0;
                            if (!func_02149318()) {
                                data_022cbd18.x18 = 0;
                                r                 = 3;
                            }
                        }
                    }
                } else {
                    data_022cbd18.x18 = 0;
                }
                break;
            case 10:
                if (data_022cbd18.x18 == 0) {
                    if (data_022cbd18.x8->a == 1) {
                        if (!((struct R *) 0x27FFDEA)->f) {
                            data_022cbd18.x18++;
                            ((struct R *) 0x27FFDEA)->f = 1;
                            if (!func_02149318()) {
                                data_022cbd18.x18 = 0;
                                r                 = 3;
                            }
                        }
                    } else {
                        if (((struct R *) 0x27FFDEA)->f) {
                            data_022cbd18.x18++;
                            ((struct R *) 0x27FFDEA)->f = 0;
                            if (!func_02149318()) {
                                data_022cbd18.x18 = 0;
                                r                 = 3;
                            }
                        }
                    }
                } else {
                    data_022cbd18.x18 = 0;
                }
                break;
            case 3:
            case 4:
            case 5:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                break;
            default:
                data_022cbd18.x18 = 0;
                r                 = 4;
                break;
        }
    } else {
        data_022cbd18.x18 = 0;
        switch (res) {
            case 1:
                r = 4;
                break;
            case 2:
                r = 5;
                break;
            case 3:
                r = 1;
                break;
            case 0:
            case 4:
            default:
                r = 6;
                break;
        }
    }
    if (data_022cbd18.x18 == 0) {
        if (data_022cbd18.x0 != 0) {
            data_022cbd18.x0 = 0;
        }
        if (data_022cbd18.cb != 0) {
            void (*cb)(s32, s32) = data_022cbd18.cb;
            data_022cbd18.cb     = 0;
            cb(r, data_022cbd18.x10);
        }
    }
}
