#include "m2c.h"
class VT {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
struct G {
    s8 pad[0x8e60];
    u8 mode;
};
extern G *data_021c0e20;
extern void *data_0218aa30;
s32 func_02031878(s8 *, u32);
void func_02031fb4(s8 *, s32, s32, void *, ...);
s32 func_02099248(void);
s32 func_02099264(void);
extern s8 data_0217d49c[];
extern s8 data_0217d4a8[];
extern s8 data_0217d4b8[];
extern s8 data_0217d4c8[];
extern s8 data_0217d4d8[];
extern s8 data_0217d4e4[];
extern s8 data_0217d4ec[];
void func_0203d048(s8 *arg0, s32 arg1, s32 arg2) {
    u8 m = data_021c0e20->mode;
    if (m == 1) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_0218aa30;
        y = &data_0218aa30;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02031fb4(arg0, arg1, arg2, data_0217d49c, func_02031878(arg0, q), t + 1);
    } else if (m == 2) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_0218aa30;
        y = &data_0218aa30;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02031fb4(arg0, arg1, arg2, data_0217d4a8, func_02031878(arg0, q), t + 1);
    } else if (m == 3) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_0218aa30;
        y = &data_0218aa30;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02031fb4(arg0, arg1, arg2, data_0217d4b8, func_02031878(arg0, q), t + 1);
    } else if (m == 4) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_0218aa30;
        y = &data_0218aa30;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02031fb4(arg0, arg1, arg2, data_0217d4c8, func_02031878(arg0, q), t + 1);
    } else if (m == 5) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_0218aa30;
        y = &data_0218aa30;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02031fb4(arg0, arg1, arg2, data_0217d4d8, func_02031878(arg0, q), t + 1);
    }
    m = data_021c0e20->mode;
    if (m == 1) {
        func_02031fb4(arg0, arg1, arg2 + 2, data_0217d4e4, func_02099248());
    } else if (m == 2) {
        func_02031fb4(arg0, arg1, arg2 + 2, data_0217d4e4, func_02099248());
    } else if (m == 3) {
        func_02031fb4(arg0, arg1, arg2 + 2, data_0217d4e4, func_02099248());
    } else if (m == 4) {
        func_02031fb4(arg0, arg1, arg2 + 2, data_0217d4e4, func_02099248());
    } else if (m == 5) {
        func_02031fb4(arg0, arg1, arg2 + 2, data_0217d4e4, func_02099248());
    }
    m = data_021c0e20->mode;
    if (m == 1) {
        func_02031fb4(arg0, arg1, arg2 + 4, data_0217d4ec, func_02099264());
    } else if (m == 2) {
        func_02031fb4(arg0, arg1, arg2 + 4, data_0217d4ec, func_02099264());
    } else if (m == 3) {
        func_02031fb4(arg0, arg1, arg2 + 4, data_0217d4ec, func_02099264());
    } else if (m == 4) {
        func_02031fb4(arg0, arg1, arg2 + 4, data_0217d4ec, func_02099264());
    } else if (m == 5) {
        func_02031fb4(arg0, arg1, arg2 + 4, data_0217d4ec, func_02099264());
    }
}
}
