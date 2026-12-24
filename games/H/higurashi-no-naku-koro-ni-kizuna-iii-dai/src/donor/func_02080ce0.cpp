/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* func_ov008_02204c30 from https://github.com/Eebit/fe11-us src/ov008/title_seq.cpp (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed char s8;
typedef signed short int s16;
typedef signed long s32;
typedef s32 BOOL;
struct ProcCmd;
typedef void *ProcPtr;
extern "C" {
struct ProcCmd {
    s16 opcode;
    s16 dataImm;
    void *dataPtr;
};
typedef void (*ProcFunc)(ProcPtr);
}
extern "C" {
extern "C" void *func_02004450(char *);
extern "C" void func_02004460(void *);
extern "C" void func_0200452c(void *, u32, u32);
extern "C" void func_0200456c(void *, void *, u32);
extern "C" struct UnkStruct_02197798 *func_0206eca4(void);
extern "C" struct UnkStruct_02197798 *func_0206ecb0(void);
extern "C" void func_0206eeb0(struct AbstCtrl *, u32, u32);
extern "C" void func_0206ef14(struct AbstCtrl *, u32, u32, u32, u32);
extern "C" void func_0206fc44(struct AbstCtrl *, s32);
extern "C" void func_02080ce0(BOOL);
}
struct DispCnt {
    u16 mode : 3;
    u16 unk_3 : 1;
    u16 bg0_on : 1;
    u16 bg1_on : 1;
    u16 bg2_on : 1;
    u16 bg3_on : 1;
    u16 obj_on : 1;
    u16 win0_on : 1;
    u16 win1_on : 1;
    u16 objWin_on : 1;
    u16 bit_12 : 1;
    u16 bit_13_14 : 2;
    u16 bit_15 : 1;
    u16 unk_02_bit_0 : 3;
    u16 unk_02_bit_4 : 3;
};
struct DispStat {
    u16 vblankFlag : 1;
    u16 hblankFlag : 1;
    u16 vcountFlag : 1;
    u16 vblankIrqEnable : 1;
    u16 hblankIrqEnable : 1;
    u16 vcountIrqEnable : 1;
    u16 dummy : 2;
    u16 vcountCompare : 8;
};
struct BgCnt {
    u16 priority : 2;
    u16 charBaseBlock : 2;
    u16 dummy : 2;
    u16 mosaic : 1;
    u16 colorMode : 1;
    u16 screenBaseBlock : 5;
    u16 areaOverflowMode : 1;
    u16 screenSize : 2;
};
struct WinInCnt {
    u16 win0_enableBg0 : 1;
    u16 win0_enableBg1 : 1;
    u16 win0_enableBg2 : 1;
    u16 win0_enableBg3 : 1;
    u16 win0_enableObj : 1;
    u16 win0_enableBlend : 1;
    u16 : 2;

    u16 win1_enableBg0 : 1;
    u16 win1_enableBg1 : 1;
    u16 win1_enableBg2 : 1;
    u16 win1_enableBg3 : 1;
    u16 win1_enableObj : 1;
    u16 win1_enableBlend : 1;
    u16 : 2;
};
struct WinOutCnt {
    u16 wout_enableBg0 : 1;
    u16 wout_enableBg1 : 1;
    u16 wout_enableBg2 : 1;
    u16 wout_enableBg3 : 1;
    u16 wout_enableObj : 1;
    u16 wout_enableBlend : 1;
    u16 : 2;

    u16 wobj_enableBg0 : 1;
    u16 wobj_enableBg1 : 1;
    u16 wobj_enableBg2 : 1;
    u16 wobj_enableBg3 : 1;
    u16 wobj_enableObj : 1;
    u16 wobj_enableBlend : 1;
    u16 : 2;
};
struct BlendCnt {
    u16 target1_bg0_on : 1;
    u16 target1_bg1_on : 1;
    u16 target1_bg2_on : 1;
    u16 target1_bg3_on : 1;
    u16 target1_obj_on : 1;
    u16 target1_bd_on : 1;
    u16 effect : 2;
    u16 target2_bg0_on : 1;
    u16 target2_bg1_on : 1;
    u16 target2_bg2_on : 1;
    u16 target2_bg3_on : 1;
    u16 target2_obj_on : 1;
    u16 target2_bd_on : 1;
};
struct BgAffineDstData {
    s16 pa;
    s16 pb;
    s16 pc;
    s16 pd;
    s32 dx;
    s32 dy;
};
struct DispIo {
    struct DispCnt dispcnt;
    struct DispStat dispstat;
    struct BgCnt bgcnt[4];

    struct WinInCnt winincnt;
    struct WinOutCnt winoutcnt;
    struct BlendCnt bldcnt;
    struct BgAffineDstData bg2affin;
    struct BgAffineDstData bg3affin;
    u32 unk_34;
    s16 unk_38[4];
    s16 unk_40[4];

    u8 unk_48;
    u8 unk_49;
    u8 unk_4a;
    u8 unk_4b;
    u8 unk_4c;
    u8 unk_4d;
    u8 unk_4e;
    u8 unk_4f;
    s8 unk_50;
    u8 blend_coeff_a;
    u8 blend_coeff_b;
    u8 blend_y;
};
class ScreenState {
public:
    struct DispIo *volatile dispIo;
    void *unk_04;
    unsigned char _pad_0x08[(0x0C) - (0x08)];
    void *bgTiles[4];
    s32 objVram;
    u16 *tilemap[4];
    void *unk_30;
    void *unk_34;
    s16 unk_38;
    s16 unk_3a;
    s16 unk_3c;
    u8 unk_3e;
    unsigned char _pad_0x3F[(0x40) - (0x3F)];
    u8 unk_40;
    u8 unk_42;
};
class AbstCtrl {
public:
    ScreenState *unk_04;
    u8 unk_08;
    unsigned char _pad_0x09[(0x0C) - (0x09)];

    virtual s32 vfunc_00(void);
    virtual s32 vfunc_04(void);
    virtual u16 *vfunc_08(void);
    virtual void vfunc_0c(s32, s32, s32, s32);
    virtual void vfunc_10(s32, s32, s32, s32, u8);
};
class BGCtrl : public AbstCtrl {
public:
    struct BgCnt *unk_0c;
    s16 unk_10;
    u8 unk_12;
    s16 unk_14;
    s16 unk_16;

    virtual s32 vfunc_00(void);
    virtual s32 vfunc_04(void);
    virtual u16 *vfunc_08(void);
    virtual void vfunc_0c(s32, s32, s32, s32);
    virtual void vfunc_10(s32, s32, s32, s32, u8);
};
class ObjCtrl : public AbstCtrl {
public:
    unsigned char _pad_0x0C[(0x10) - (0x0C)];

    virtual s32 vfunc_00(void);
    virtual s32 vfunc_04(void);
    virtual u16 *vfunc_08(void);
    virtual void vfunc_0c(s32, s32, s32, s32);
    virtual void vfunc_10(s32, s32, s32, s32, u8);
};
class ProcEx {
public:
    struct ProcCmd *proc_script;
    struct ProcCmd *proc_scrCur;
    ProcFunc proc_endCb;
    ProcFunc proc_idleCb;
    ProcFunc unk_14;
    ProcPtr proc_parent;
    ProcPtr proc_child;
    ProcPtr proc_next;
    ProcPtr proc_prev;
    void *unk_28;
    void *unk_2c;
    s16 proc_sleepTime;
    u16 proc_flags;
    u8 proc_mark;
    u8 proc_lockCnt;

    virtual void Init();
    virtual void Loop();
};
struct UnkStruct_02197798 {
    ScreenState *unk_00;
    DispIo *unk_04;
    BGCtrl unk_08[4];
    ObjCtrl unk_68;
};
extern AbstCtrl *data_02197718;
extern AbstCtrl *data_021976fc;
struct PressStart_unk_48 {
    unsigned char _pad_0x00[(0x04) - (0x00)];
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u16 unk_10;
    u16 unk_12;
    u32 unk_14;
};
struct PressStart : ProcEx {

    void *unk_38;
    unsigned char _pad_0x3C[(0x44) - (0x3C)];
    u32 unk_44;
    struct PressStart_unk_48 *unk_48;
    struct UnkStruct_02197798 *unk_4c;
    AbstCtrl *unk_50;
    u8 unk_54;
    u8 unk_55;

    PressStart() {
        this->unk_44 = 0;
        this->unk_54 = 1;
        this->unk_55 = 0;

        this->unk_48 = (struct PressStart_unk_48 *) func_02004450("/bw/start");

        func_0200452c(&this->unk_38, 0x3c0, 0);
        func_0200456c(&this->unk_38, this->unk_48, 1);

        this->unk_44 |= 0x10;

        if (this->unk_54) {
            this->unk_4c = func_0206eca4();
            this->unk_50 = data_021976fc;
        } else {
            this->unk_4c = func_0206ecb0();
            this->unk_50 = data_02197718;
        }

        func_0206fc44(this->unk_50, 0x10);

        func_0206eeb0(this->unk_50, this->unk_48->unk_04, 0x7800);
        func_0206ef14(this->unk_50, this->unk_48->unk_0c, 0, 0, 0x20);
    }

    virtual ~PressStart() {
        func_02004460(this->unk_48);
    }

    virtual void Init(void);
    virtual void Loop(void);
};
struct UnkStruct_02208c40 {
    u8 unk_00;
    unsigned char _pad_0x01[(0x4) - (0x01)];
    PressStart *unk_04;
};
extern struct UnkStruct_02208c40 data_02243890;
extern "C" void func_02080ce0(BOOL var) {
    data_02243890.unk_00 = var;
    return;
}
