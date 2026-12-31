/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" {
s32 func_0202c0c8(s32, s32);
}

class Obj {
public:
    virtual void slot_0() {}
    virtual void slot_1() {}
    virtual void slot_2() {}
    virtual void slot_3() {}
    virtual void slot_4() {}
    virtual void slot_5() {}
    virtual void slot_6() {}
    virtual void slot_7() {}
    virtual void slot_8() {}
    virtual void slot_9() {}
    virtual void slot_10() {}
    virtual void slot_11() {}
    virtual void slot_12() {}
    virtual void slot_13() {}
    virtual void slot_14() {}
    virtual void slot_15() {}
    virtual void slot_16() {}
    virtual void slot_17() {}
    virtual void slot_18() {}
    virtual void slot_19() {}
    virtual void slot_20() {}
    virtual void slot_21() {}
    virtual void slot_22() {}
    virtual void slot_23() {}
    virtual void slot_24() {}
    virtual void slot_25() {}
    virtual void slot_26() {}
    virtual void slot_27() {}
    virtual void slot_28() {}
    virtual void slot_29() {}
    virtual void slot_30() {}
    virtual void slot_31() {}
    virtual void slot_32() {}
    virtual void slot_33() {}
    virtual void slot_34() {}
    virtual void slot_35() {}
    virtual void slot_36() {}
    virtual void slot_37() {}
    virtual void slot_38() {}
    virtual void slot_39() {}
    virtual void slot_40() {}
    virtual void slot_41() {}
    virtual void slot_42() {}
    virtual void slot_43() {}
    virtual void slot_44() {}
    virtual void slot_45() {}
    virtual void slot_46() {}
    virtual void slot_47() {}
    virtual void slot_48() {}
    virtual void slot_49() {}
    virtual void slot_50() {}
    virtual void slot_51() {}
    virtual void slot_52() {}
    virtual void slot_53() {}
    virtual void slot_54() {}
    virtual void slot_55() {}
    virtual void slot_56() {}
    virtual void slot_57() {}
    virtual void slot_58() {}
    virtual void slot_59() {}
    virtual void slot_60() {}
    virtual void slot_61() {}
    virtual void slot_62() {}
    virtual void slot_63() {}
    virtual void slot_64() {}
    virtual void slot_65() {}
    virtual void slot_66() {}
    virtual void slot_67() {}
    virtual void slot_68() {}
    virtual void slot_69() {}
    virtual void slot_70() {}
    virtual void slot_71() {}
    virtual void slot_72() {}
    virtual void slot_73() {}
    virtual void slot_74() {}
    virtual void slot_75() {}
    virtual void slot_76() {}
    virtual void slot_77() {}
    virtual void slot_78() {}
    virtual void slot_79() {}
    virtual void slot_80() {}
    virtual void slot_81() {}
    virtual void slot_82() {}
    virtual void slot_83() {}
    virtual void slot_84() {}
    virtual void slot_85() {}
    virtual void slot_86() {}
    virtual void slot_87() {}
    virtual void slot_88() {}
    virtual void slot_89() {}
    virtual void slot_90() {}
    virtual void slot_91() {}
    virtual void slot_92() {}
    virtual void slot_93() {}
    virtual void slot_94() {}
    virtual void slot_95() {}
    virtual void slot_96() {}
    virtual void slot_97() {}
    virtual void slot_98() {}
    virtual void slot_99() {}
    virtual void slot_100() {}
    virtual void slot_101() {}
    virtual void slot_102() {}
    virtual void slot_103() {}
    virtual void slot_104() {}
    virtual void slot_105() {}
    virtual void slot_106() {}
    virtual void slot_107() {}
    virtual void slot_108() {}
    virtual void slot_109() {}
    virtual void slot_110() {}
    virtual void slot_111() {}
    virtual void slot_112() {}
    virtual void slot_113() {}
    virtual void slot_114() {}
    virtual void slot_115() {}
    virtual void slot_116() {}
    virtual void slot_117() {}
    virtual void slot_118() {}
    virtual void slot_119() {}
    virtual void slot_120() {}
    virtual void slot_121() {}
    virtual void slot_122() {}
    virtual void slot_123() {}
    virtual void slot_124() {}
    virtual void slot_125() {}
    virtual void slot_126() {}
    virtual void run(s32 x);
    u8 pad_04[0x1A8 - 0x04];
    s32 unk_1A8;
    u8 pad_1AC[0x67C - 0x1AC];
    u32 state_67C;
    u8 pad_680[0x6D0 - 0x680];
    s32 unk_6D0;
    s32 unk_6D4;
    u8 pad_6D8[0x984 - 0x6D8];
    s32 unk_984;
};

extern "C" void func_ov000_021d0340(Obj *arg0) {
    s32 cur;
    s32 r;

    switch (arg0->state_67C) {
    case 0:
        arg0->unk_984 = 0;
        return;
    case 6:
        arg0->unk_984 = 1;
        return;
    case 1:
        arg0->unk_6D4 = func_0202c0c8(0, 1) != 0;
        arg0->unk_6D0 = func_0202c0c8(0x50, 0x140);
        arg0->state_67C = 2;
        return;
    case 2:
        if (arg0->unk_6D4 != 0) {
            arg0->unk_1A8 -= 0x1200;
            if (arg0->unk_1A8 < 0x50000) {
                arg0->state_67C = 3;
            }
        } else {
            arg0->unk_1A8 += 0x1200;
            if (arg0->unk_1A8 > 0x190000) {
                arg0->state_67C = 3;
            }
        }
        cur = arg0->unk_6D0;
        arg0->unk_6D0 = cur - 1;
        if (cur <= 0) {
            arg0->state_67C = 3;
        }
        return;
    case 3:
        arg0->unk_6D0 = 0;
        arg0->state_67C = 4;
        return;
    case 4:
        cur = arg0->unk_6D0;
        arg0->unk_6D0 = cur + 1;
        if (cur > 0x28) {
            arg0->state_67C = 5;
        }
        return;
    case 5:
        r = func_0202c0c8(0, 0x64);
        if ((u32) r >= 0x32U) {
            arg0->run(9);
            return;
        }
        arg0->run(0xA);
        return;
    default:
        return;
    }
}
