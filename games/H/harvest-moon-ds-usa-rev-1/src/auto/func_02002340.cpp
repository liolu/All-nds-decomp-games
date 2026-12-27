#include "m2c.h"
struct Heap {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void *v7(s32);
};
struct Self {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 pad[6];
    s32 f24;
    s32 f28;
    Heap heap;
};
struct Rect {
    s32 a, b, c, d;
};
struct Msg {
    s32 f0;
    Rect r;
};
extern "C" {
extern s32 data_0217f2a4;
extern s32 data_0217f260;
s32 func_02017928(s32);
void func_0201182c(void *, Self *);
void func_02026608(void *, Self *);
void func_0202ae2c(void *, Self *);
void func_0200402c(void *, Self *, s32, s32);
void func_02038cdc(void *, Self *);
void func_0203bd34(void *, Self *, s32);
void func_0203cc24(void *, Self *, s32);
void func_0203aeac(void *, Self *, s32);
void func_0203eb58(void *, Self *, s32);
void func_020414d8(void *, Self *, s32);
void func_02033930(void *, Self *, s32);
void func_0203e6e8(void *, Self *, s32);
void func_020367fc(void *, Self *, s32, s32);
void func_02037250(void *, Self *, s32);
void func_02033f34(void *, Self *, s32);
void func_020349d4(void *, Self *, s32, s32);
void func_020351a8(void *, Self *, s32);
void func_0203181c(void *, Self *, s32);
void func_02040774(void *, Self *, s32);
void func_02040c4c(void *, Self *, s32);
void func_020385e4(void *, Self *, s32);
void func_0203d924(void *, Self *, s32);
void func_0203d4ac(void *, Self *, s32);
void func_0203de0c(void *, Self *, s32);
void func_02032000(void *, Self *, s32, s32);
void func_0203318c(void *, Self *, s32);
void func_02041cbc(void *, Self *, s32, s32);
void func_02042390(void *, Self *, s32);
void func_02043324(void *, Self *);
void func_02045ecc(void *, Self *);
void func_020463ec(void *, Self *, s32);
void func_02046a9c(void *, Self *, s32);
void func_020478a0(void *, Self *, s32);
void func_0200bf98(void *, Self *, s32, s32, s32);
void func_02006e54(void *, Self *, s32);
void func_0208d8cc(void *, Self *, s32);
void func_0208ea34(void *, Self *, s32);
void func_0208e164(void *, Self *, s32);
void func_0208f250(void *, Self *, s32);
void func_02052834(void *, Self *);
void func_020533d0(void *, Self *, s32);
void func_0204a36c(void *, Self *);
void func_0204a960(void *, Self *);
void func_0204b760(void *, Self *);
void func_0204c40c(void *, Self *);
void func_0204cbbc(void *, Self *);
void func_0204dfc4(void *, Self *);
void func_0204ed08(void *, Self *);
void func_0204f818(void *, Self *);
void func_020514c8(void *, Self *);
void func_0204d1a8(void *, Self *);
void func_02050788(void *, Self *);
void func_0204fd44(void *, Self *);
void func_02051d10(void *, Self *, s32);
void func_02029ff0(void *, Self *);
void func_020890e0(void *, Self *, s32);
void func_0208c2d8(void *, Self *, s32);
void func_02082140(void *, Self *, s32);
void func_0207e47c(void *, Self *);
void func_0207fa74(void *, Self *);
void func_02081168(void *, Self *, s32);
void func_02078c2c(void *, Self *, s32);
void func_0208b668(void *, Self *, s32);
void func_02084078(void *, Self *, s32);
void func_02086cf8(void *, Self *, s32);
void func_02085770(void *, Self *);
void func_0207d3c4(void *, Self *, s32);
void func_0208a7d4(void *, Self *, s32);
void func_0206b794(void *, Self *, s32);
void func_020705a0(void *, Self *, s32, s32);
void func_0206e520(void *, Self *, s32, s32);
void func_0206d56c(void *, Self *);
void func_0201fbd4(void *, Self *, s32, s32);
void func_02009db0(void *, Self *);
void func_02053500(void *, Self *, s32);
void func_02059e68(void *, Self *, s32);
void func_0205f1f8(void *, Self *, s32, s32);
void func_0200539c(void *, Self *, s32);
void func_02066780(void *, Self *, s32, s32);
void func_020185d4(void *, Self *, s32, s32, s32);
void func_0201a3f4(void *, Self *, s32);
void func_0207a228(void *, Self *);
void func_020292ec(void *, Self *);
void func_02008b54(void *, Self *);
void func_0200591c(void *, Self *);
void func_02006f98(void *, Self *, s32);
void func_0200eb60(void *, Self *);
}
inline void *operator new(unsigned long, void *p) {
    return p;
}
struct Base {
    void *vt;
    s32 f4;
    Base() {
        vt = &data_0217f2a4;
        f4 = 0;
    }
};
struct Derived : Base {
    Self *owner;
    Derived(Self *s) {
        owner = s;
        vt    = &data_0217f260;
    }
};
extern "C" void func_02002340(Self *arg0, s32 id, Msg *msg, s32 arg3) {
    void *p;
    switch (id) {
        case 1:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201182c(p, arg0);
            return;
        case 2:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02026608(p, arg0);
            return;
        case 3:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0202ae2c(p, arg0);
            return;
        case 4:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0200402c(p, arg0, (s32) msg, arg3);
            return;
        case 5:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02038cdc(p, arg0);
            return;
        case 6:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203bd34(p, arg0, id);
            return;
        case 7:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203cc24(p, arg0, id);
            return;
        case 8:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203aeac(p, arg0, id);
            return;
        case 9:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203eb58(p, arg0, id);
            return;
        case 10:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020414d8(p, arg0, id);
            return;
        case 11:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02033930(p, arg0, id);
            return;
        case 12:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203e6e8(p, arg0, id);
            return;
        case 13:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020367fc(p, arg0, id, 0x3);
            return;
        case 14:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020367fc(p, arg0, id, 0x4);
            return;
        case 15:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020367fc(p, arg0, id, 0x1);
            return;
        case 16:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020367fc(p, arg0, id, 0x2);
            return;
        case 17:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02037250(p, arg0, id);
            return;
        case 18:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02037250(p, arg0, id);
            return;
        case 19:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02033f34(p, arg0, id);
            return;
        case 20:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020349d4(p, arg0, id, 0x0);
            return;
        case 21:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020349d4(p, arg0, id, 0x1);
            return;
        case 22:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020349d4(p, arg0, id, 0x2);
            return;
        case 23:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020349d4(p, arg0, id, 0x3);
            return;
        case 24:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020349d4(p, arg0, id, 0x4);
            return;
        case 25:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020349d4(p, arg0, id, 0x5);
            return;
        case 26:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020351a8(p, arg0, id);
            return;
        case 27:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203181c(p, arg0, id);
            return;
        case 28:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02040774(p, arg0, id);
            return;
        case 29:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02040c4c(p, arg0, id);
            return;
        case 31:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020385e4(p, arg0, id);
            return;
        case 32:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203d924(p, arg0, id);
            return;
        case 33:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203d4ac(p, arg0, id);
            return;
        case 34:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203de0c(p, arg0, id);
            return;
        case 35:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02032000(p, arg0, id, 0x0);
            return;
        case 36:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02032000(p, arg0, id, 0x1);
            return;
        case 37:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02032000(p, arg0, id, 0x2);
            return;
        case 38:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02032000(p, arg0, id, 0x3);
            return;
        case 39:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02032000(p, arg0, id, 0x4);
            return;
        case 40:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0203318c(p, arg0, id);
            return;
        case 116:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041cbc(p, arg0, id, 0x0);
            return;
        case 117:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041cbc(p, arg0, id, 0x1);
            return;
        case 118:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041cbc(p, arg0, id, 0x2);
            return;
        case 119:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041cbc(p, arg0, id, 0x3);
            return;
        case 120:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041cbc(p, arg0, id, 0x4);
            return;
        case 121:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02041cbc(p, arg0, id, 0x5);
            return;
        case 122:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02042390(p, arg0, id);
            return;
        case 123:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02043324(p, arg0);
            return;
        case 124:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02045ecc(p, arg0);
            return;
        case 125:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020463ec(p, arg0, id);
            return;
        case 126:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02046a9c(p, arg0, id);
            return;
        case 127:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020478a0(p, arg0, id);
            return;
        case 43:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0200bf98(p, arg0, id, 0x0, (s32) msg);
            return;
        case 44:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02006e54(p, arg0, 0x1);
            return;
        case 45:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02006e54(p, arg0, 0x0);
            return;
        case 46:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208d8cc(p, arg0, (s32) msg);
            return;
        case 47:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208ea34(p, arg0, (s32) msg);
            return;
        case 48:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208e164(p, arg0, (s32) msg);
            return;
        case 49:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208f250(p, arg0, (s32) msg);
            return;
        case 50:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02052834(p, arg0);
            return;
        case 51:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            {
                Rect r = msg->r;
                func_020533d0(p, arg0, r.a);
            }
            return;
        case 52:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204a36c(p, arg0);
            return;
        case 53:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204a960(p, arg0);
            return;
        case 54:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204b760(p, arg0);
            return;
        case 55:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204c40c(p, arg0);
            return;
        case 56:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204cbbc(p, arg0);
            return;
        case 57:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204dfc4(p, arg0);
            return;
        case 58:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204ed08(p, arg0);
            return;
        case 59:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204f818(p, arg0);
            return;
        case 60:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020514c8(p, arg0);
            return;
        case 61:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204d1a8(p, arg0);
            return;
        case 62:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02050788(p, arg0);
            return;
        case 63:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0204fd44(p, arg0);
            return;
        case 64:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            {
                Rect r = msg->r;
                func_02051d10(p, arg0, r.a);
            }
            return;
        case 65:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02029ff0(p, arg0);
            return;
        case 66:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020890e0(p, arg0, arg0->f8);
            return;
        case 67:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208c2d8(p, arg0, arg0->f8);
            return;
        case 68:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02082140(p, arg0, arg0->f8);
            return;
        case 69:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0207e47c(p, arg0);
            return;
        case 70:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0207fa74(p, arg0);
            return;
        case 71:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02081168(p, arg0, arg0->f8);
            return;
        case 72:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02078c2c(p, arg0, arg0->f8);
            return;
        case 73:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208b668(p, arg0, arg0->f8);
            return;
        case 74:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02084078(p, arg0, arg0->f8);
            return;
        case 75:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02086cf8(p, arg0, arg0->f8);
            return;
        case 76:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02085770(p, arg0);
            return;
        case 77:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0207d3c4(p, arg0, arg0->f8);
            return;
        case 78:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0208a7d4(p, arg0, arg0->f8);
            return;
        case 79:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0206b794(p, arg0, arg0->f24);
            return;
        case 80:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020705a0(p, arg0, arg0->f24, msg->r.a);
            return;
        case 81:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0206e520(p, arg0, arg0->f24, msg->r.a);
            return;
        case 82:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0206d56c(p, arg0);
            return;
        case 84:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201fbd4(p, arg0, arg0->f24, 0x54);
            return;
        case 85:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201fbd4(p, arg0, arg0->f24, 0x55);
            return;
        case 86:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201fbd4(p, arg0, arg0->f24, 0x56);
            return;
        case 87:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201fbd4(p, arg0, arg0->f24, 0x57);
            return;
        case 88:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201fbd4(p, arg0, arg0->f24, 0x58);
            return;
        case 89:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201fbd4(p, arg0, arg0->f24, 0x59);
            return;
        case 90:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201fbd4(p, arg0, arg0->f24, 0x5a);
            return;
        case 103:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02009db0(p, arg0);
            return;
        case 104:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02053500(p, arg0, func_02017928(arg0->f8));
            return;
        case 105:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02059e68(p, arg0, func_02017928(arg0->f8));
            return;
        case 106:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0205f1f8(p, arg0, func_02017928(arg0->f8), 2);
            return;
        case 107:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0200539c(p, arg0, (s32) msg);
            return;
        case 91:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02066780(p, arg0, arg0->f8, 0x1);
            return;
        case 92:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02066780(p, arg0, arg0->f8, 0x2);
            return;
        case 93:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02066780(p, arg0, arg0->f8, 0x3);
            return;
        case 94:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02066780(p, arg0, arg0->f8, 0x4);
            return;
        case 95:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020185d4(p, arg0, 0x5f, arg0->f8, msg->r.a);
            return;
        case 96:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201a3f4(p, arg0, 0x60);
            return;
        case 97:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201a3f4(p, arg0, 0x61);
            return;
        case 98:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201a3f4(p, arg0, 0x62);
            return;
        case 99:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201a3f4(p, arg0, 0x63);
            return;
        case 100:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0201a3f4(p, arg0, 0x64);
            return;
        case 101:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0207a228(p, arg0);
            return;
        case 102:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_020292ec(p, arg0);
            return;
        case 108:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02008b54(p, arg0);
            return;
        case 109:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0200591c(p, arg0);
            return;
        case 110:
        case 111:
        case 112:
        case 114:
        case 115:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_02006f98(p, arg0, id);
            return;
        case 113:
            p = arg0->heap.v7(0);
            if (p == 0) {
                return;
            }
            func_0200eb60(p, arg0);
            return;
        case 0:
        case 30:
        case 41:
        case 42:
        case 83:
        default:
            p = arg0->heap.v7(0);
            if (p != 0) {
                new(p) Derived(arg0);
            }
            return;
    }
}
