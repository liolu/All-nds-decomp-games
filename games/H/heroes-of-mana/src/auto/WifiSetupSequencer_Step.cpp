/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct V0 {
    virtual u32 f0();
    virtual u32 f1();
    virtual u32 f2();
    virtual u32 f3();
    virtual u32 f4();
    virtual u32 f5();
    virtual u32 f6();
    virtual u32 f7();
    virtual u32 f8();
    virtual u32 f9();
    virtual u32 f10();
    virtual u32 f11();
    virtual u32 f12();
    virtual u32 f13();
    virtual u32 f14();
    virtual u32 f15();
    virtual u32 f16();
    virtual u32 f17();
    virtual u32 f18();
    virtual u32 f19();
    virtual u32 f20();
    virtual u32 f21();
    virtual u32 f22();
    virtual u32 f23();
    virtual u32 f24();
    virtual u32 f25();
    virtual u32 f26();
    virtual u32 f27();
    virtual u32 f28();
    virtual u32 f29();
    virtual u32 f30();
    virtual u32 f31();
    virtual u32 f32();
    virtual u32 f33();
    virtual u32 f34();
    virtual u32 f35();
    virtual u32 f36();
    virtual u32 f37();
    virtual u32 f38();
    virtual u32 f39();
};
struct V1 {
    virtual u32 f0(void *);
    virtual u32 f1(void *);
    virtual u32 f2(void *);
    virtual u32 f3(void *);
    virtual u32 f4(void *);
    virtual u32 f5(void *);
    virtual u32 f6(void *);
    virtual u32 f7(void *);
    virtual u32 f8(void *);
    virtual u32 f9(void *);
    virtual u32 f10(void *);
    virtual u32 f11(void *);
    virtual u32 f12(void *);
    virtual u32 f13(void *);
    virtual u32 f14(void *);
    virtual u32 f15(void *);
    virtual u32 f16(void *);
    virtual u32 f17(void *);
    virtual u32 f18(void *);
    virtual u32 f19(void *);
    virtual u32 f20(void *);
    virtual u32 f21(void *);
    virtual u32 f22(void *);
    virtual u32 f23(void *);
    virtual u32 f24(void *);
    virtual u32 f25(void *);
    virtual u32 f26(void *);
    virtual u32 f27(void *);
    virtual u32 f28(void *);
    virtual u32 f29(void *);
    virtual u32 f30(void *);
    virtual u32 f31(void *);
    virtual u32 f32(void *);
    virtual u32 f33(void *);
    virtual u32 f34(void *);
    virtual u32 f35(void *);
    virtual u32 f36(void *);
    virtual u32 f37(void *);
    virtual u32 f38(void *);
    virtual u32 f39(void *);
};
struct V2 {
    virtual u32 f0(void *, void *);
    virtual u32 f1(void *, void *);
    virtual u32 f2(void *, void *);
    virtual u32 f3(void *, void *);
    virtual u32 f4(void *, void *);
    virtual u32 f5(void *, void *);
    virtual u32 f6(void *, void *);
    virtual u32 f7(void *, void *);
    virtual u32 f8(void *, void *);
    virtual u32 f9(void *, void *);
    virtual u32 f10(void *, void *);
    virtual u32 f11(void *, void *);
    virtual u32 f12(void *, void *);
    virtual u32 f13(void *, void *);
    virtual u32 f14(void *, void *);
    virtual u32 f15(void *, void *);
    virtual u32 f16(void *, void *);
    virtual u32 f17(void *, void *);
    virtual u32 f18(void *, void *);
    virtual u32 f19(void *, void *);
    virtual u32 f20(void *, void *);
    virtual u32 f21(void *, void *);
    virtual u32 f22(void *, void *);
    virtual u32 f23(void *, void *);
    virtual u32 f24(void *, void *);
    virtual u32 f25(void *, void *);
    virtual u32 f26(void *, void *);
    virtual u32 f27(void *, void *);
    virtual u32 f28(void *, void *);
    virtual u32 f29(void *, void *);
    virtual u32 f30(void *, void *);
    virtual u32 f31(void *, void *);
    virtual u32 f32(void *, void *);
    virtual u32 f33(void *, void *);
    virtual u32 f34(void *, void *);
    virtual u32 f35(void *, void *);
    virtual u32 f36(void *, void *);
    virtual u32 f37(void *, void *);
    virtual u32 f38(void *, void *);
    virtual u32 f39(void *, void *);
};
struct O {
    s32 pad0;
    void *p4;
    void *p8;
    void *pc;
    void *p10;
    void *p14;
    void *p18;
    void *p1c;
    void *p20;
    void *p24;
    void *p28;
    s32 cnt;
    u32 *arr;
};
extern "C" {
u32 WifiSetupSequencer_StoreDates(O *);
u32 WifiSetupSequencer_CheckUpdate(O *);
u32 WifiSetupSequencer_FillRecords(O *);
u32 WifiSetupSequencer_CopyScore(O *);
void WifiSetup_GetOwnerNickname(void *);
s32 WifiSetupSequencer_Step(O *o);
}
s32 WifiSetupSequencer_Step(O *o) {
    u32 r = 1;
    u32 buffer[6];
    u32 *dst;
    u32 *src;
    s32 i, n;
    u32 command;
    s32 count = o->cnt;
    if (count <= 0) {
        return r;
    }
    command = *o->arr;
    switch (command) {
        case 0:
            r = ((V0 *) o->p4)->f2();
            break;
        case 1:
            r = ((V0 *) o->p4)->f3();
            break;
        case 3:
            WifiSetup_GetOwnerNickname(buffer);
            r = ((V2 *) o->p8)->f2(buffer, (void *) ((V0 *) o->p10)->f10());
            break;
        case 4:
            r = ((V0 *) o->p8)->f3();
            break;
        case 6:
            r = ((V0 *) o->pc)->f2();
            break;
        case 7:
            r = ((V0 *) o->pc)->f3();
            break;
        case 8:
            r = ((V0 *) o->p8)->f5();
            break;
        case 5:
            r = ((V0 *) o->pc)->f4();
            break;
        case 2:
            r = ((V0 *) o->p4)->f5();
            break;
        case 9:
            r = ((V1 *) o->p14)->f15(o->pc);
            break;
        case 10:
            r = ((V1 *) o->p14)->f16(o->pc);
            break;
        case 11:
            r = ((V1 *) o->p14)->f17(o->pc);
            break;
        case 12:
            r = ((V1 *) o->p14)->f19(o->pc);
            break;
        case 13:
            r = ((V1 *) o->p14)->f20(o->pc);
            break;
        case 14:
            r = ((V1 *) o->p14)->f21(o->pc);
            break;
        case 15:
            r = ((V1 *) o->p18)->f19(o->pc);
            break;
        case 16:
            r = ((V1 *) o->p18)->f20(o->pc);
            break;
        case 17:
            r = ((V1 *) o->p18)->f21(o->pc);
            break;
        case 18:
            r = ((V1 *) o->p18)->f23(o->pc);
            break;
        case 19:
            r = ((V1 *) o->p18)->f24(o->pc);
            break;
        case 20:
            r = ((V1 *) o->p18)->f25(o->pc);
            break;
        case 21:
            r = ((V1 *) o->p18)->f26((void *) ((V0 *) o->p10)->f16());
            break;
        case 22:
            r = ((V1 *) o->p1c)->f9(o->pc);
            break;
        case 23:
            r = ((V1 *) o->p1c)->f10(o->pc);
            break;
        case 24:
            r = ((V1 *) o->p1c)->f11(o->pc);
            break;
        case 25:
            r = ((V1 *) o->p1c)->f13(o->pc);
            break;
        case 26:
            r = ((V1 *) o->p1c)->f14(o->pc);
            break;
        case 27:
            r = ((V1 *) o->p1c)->f15(o->pc);
            break;
        case 28:
            r = ((V1 *) o->p1c)->f16(o->pc);
            break;
        case 29:
            r = ((V1 *) o->p1c)->f17(o->pc);
            break;
        case 30:
            r = ((V2 *) o->p1c)->f18(o->pc, o->p10);
            break;
        case 31:
            r = ((V1 *) o->p24)->f30(o->pc);
            break;
        case 32:
            r = ((V1 *) o->p24)->f31(o->pc);
            break;
        case 33:
            r = ((V1 *) o->p24)->f32(o->pc);
            break;
        case 34:
            r = ((V1 *) o->p24)->f34(o->pc);
            break;
        case 35:
            r = ((V1 *) o->p24)->f35(o->pc);
            break;
        case 36:
            r = ((V1 *) o->p24)->f36(o->pc);
            break;
        case 37:
            r = ((V1 *) o->p24)->f37(o->pc);
            break;
        case 38:
            r = ((V1 *) o->p24)->f38(o->pc);
            break;
        case 39:
            r = ((V2 *) o->p24)->f39(o->pc, o->p10);
            break;
        case 40:
            r = WifiSetupSequencer_StoreDates(o);
            break;
        case 41:
            r = WifiSetupSequencer_CheckUpdate(o);
            break;
        case 42:
            r = WifiSetupSequencer_FillRecords(o);
            break;
        case 43:
            r = WifiSetupSequencer_CopyScore(o);
            break;
        default:
            r = 3;
            break;
    }
    if (r == 1) {
        if (o->cnt > 0) {
            dst = o->arr;
            n   = o->cnt - 1;
            src = dst + 1;
            i   = 0;
            if (n > 0) {
                do {
                    *dst++ = *src++;
                    i++;
                } while (i < n);
            }
            o->cnt -= 1;
        }
    }
    switch (r) {
        case 0:
            return 0;
        case 1:
            return 0;
        case 2:
            return 2;
        case 3:
            return 3;
        case 4:
            return 4;
        default:
            return 3;
    }
}
