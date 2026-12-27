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
extern G *data_021cba20;
extern void *data_02195b68;
s32 func_02030a40(s8 *, u32);
void func_02031180(s8 *, s32, s32, void *, ...);
s32 func_020a412c(void);
s32 func_020a4148(void);
extern s8 data_0218874c[];
extern s8 data_02188758[];
extern s8 data_02188768[];
extern s8 data_02188778[];
extern s8 data_02188788[];
extern s8 data_02188794[];
extern s8 data_0218879c[];
void func_0203c114(s8 *arg0, s32 arg1, s32 arg2) {
    u8 m = data_021cba20->mode;
    if (m == 1) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_02195b68;
        y = &data_02195b68;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02031180(arg0, arg1, arg2, data_0218874c, func_02030a40(arg0, q), t + 1);
    } else if (m == 2) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_02195b68;
        y = &data_02195b68;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02031180(arg0, arg1, arg2, data_02188758, func_02030a40(arg0, q), t + 1);
    } else if (m == 3) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_02195b68;
        y = &data_02195b68;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02031180(arg0, arg1, arg2, data_02188768, func_02030a40(arg0, q), t + 1);
    } else if (m == 4) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_02195b68;
        y = &data_02195b68;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02031180(arg0, arg1, arg2, data_02188778, func_02030a40(arg0, q), t + 1);
    } else if (m == 5) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_02195b68;
        y = &data_02195b68;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02031180(arg0, arg1, arg2, data_02188788, func_02030a40(arg0, q), t + 1);
    }
    m = data_021cba20->mode;
    if (m == 1) {
        func_02031180(arg0, arg1, arg2 + 2, data_02188794, func_020a412c());
    } else if (m == 2) {
        func_02031180(arg0, arg1, arg2 + 2, data_02188794, func_020a412c());
    } else if (m == 3) {
        func_02031180(arg0, arg1, arg2 + 2, data_02188794, func_020a412c());
    } else if (m == 4) {
        func_02031180(arg0, arg1, arg2 + 2, data_02188794, func_020a412c());
    } else if (m == 5) {
        func_02031180(arg0, arg1, arg2 + 2, data_02188794, func_020a412c());
    }
    m = data_021cba20->mode;
    if (m == 1) {
        func_02031180(arg0, arg1, arg2 + 4, data_0218879c, func_020a4148());
    } else if (m == 2) {
        func_02031180(arg0, arg1, arg2 + 4, data_0218879c, func_020a4148());
    } else if (m == 3) {
        func_02031180(arg0, arg1, arg2 + 4, data_0218879c, func_020a4148());
    } else if (m == 4) {
        func_02031180(arg0, arg1, arg2 + 4, data_0218879c, func_020a4148());
    } else if (m == 5) {
        func_02031180(arg0, arg1, arg2 + 4, data_0218879c, func_020a4148());
    }
}
}
