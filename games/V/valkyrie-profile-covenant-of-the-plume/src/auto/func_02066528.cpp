/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02066528 */
#include "m2c.h"

typedef unsigned long size_t;

struct Game;

extern "C" {
void *func_0204e330(size_t size);
void func_0204c80c(void *self);
int func_0200ac94(int target, u32 id);
int func_0200ace8(int target, u32 id);
int func_0200a7f4(void *info, int target, u32 id);
int func_0200a8f0(void *info, void *file);
int func_0200aaa0(void *info);
int func_0200ac84(void *info);
int func_0200a204(void *file);
void func_02009edc(void *file);
void func_0207a588(void);
void func_ov001_020be140(Game *self);
void func_ov008_020be140(void *self);
void func_ov009_020be144(void *self);
extern u8 OVERLAY_1_ID[];
extern const u32 data_02094ddc[];
extern int data_ov002_020f3724[];
extern int data_ov003_020d7ca4[];
extern int data_ov004_020be184[];
extern int data_ov005_020c4b24[];
extern int data_ov006_020ede64[];
extern int data_ov007_020cec64[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Updater {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void update();
};

struct System {
    /* 0x00 */ u8 unk_00[0xC4];
    /* 0xC4 */ Updater *updater;
};

extern "C" System *data_020b8260;

/* A scene seen through its virtual functions. */
struct SceneVirtual {
    virtual void v0();
    virtual void destroy();
    virtual void run();

    /* 0x04 */ Game *game;
};

struct Scene {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Game *game;
    /* 0x08 */ s32 unk_08[2];

    Scene() {
        func_0204c80c(this);
    }
};

struct SceneBoot : public Scene {
    SceneBoot() {
        vtable = data_ov004_020be184;
    }
};

struct SceneBattle : public Scene {
    /* 0x010 */ s32 unk_010;
    /* 0x014 */ s32 unk_014;
    /* 0x018 */ s32 unk_018;
    /* 0x01C */ s32 unk_01C;
    /* 0x020 */ s32 unk_020;
    /* 0x024 */ s32 unk_024;
    /* 0x028 */ s32 unk_028;
    /* 0x02C */ s32 unk_02C;
    /* 0x030 */ s32 unk_030;
    /* 0x034 */ s32 unk_034[3];
    /* 0x040 */ s32 unk_040;
    /* 0x044 */ s32 unk_044;
    /* 0x048 */ s32 unk_048;
    /* 0x04C */ s32 unk_04C[44];
    /* 0x0FC */ u8 unk_0FC;
    /* 0x0FE */ u16 unk_0FE;
    /* 0x100 */ s32 unk_100;
    /* 0x104 */ u8 unk_104[0x164];
    /* 0x268 */ u16 unk_268;
    /* 0x26A */ u16 unk_26A;
    /* 0x26C */ u8 unk_26C;
    /* 0x26D */ u8 unk_26D[0x8AF];
    /* 0xB1C */ u8 unk_B1C;
    /* 0xB1D */ u8 unk_B1D;
    /* 0xB1E */ u16 unk_B1E;
    /* 0xB20 */ u8 unk_B20[200];
    /* 0xBE8 */ u16 unk_BE8;
    /* 0xBEA */ u8 unk_BEA[0x7C];
    /* 0xC66 */ u16 unk_C66;
    /* 0xC68 */ u8 unk_C68[0x4C];

    SceneBattle() {
        int i;

        vtable  = data_ov002_020f3724;
        unk_014 = 0;
        unk_018 = 0;
        unk_01C = 0;
        unk_020 = 0;
        unk_024 = 0;
        unk_028 = 0;
        unk_030 = 0;
        unk_040 = 0;
        unk_048 = 0;
        unk_0FC = 0;
        unk_0FE = 0;
        unk_100 = 0;
        unk_268 = 0;
        unk_26A = 0;
        unk_26C = 0;
        unk_B1C = 0;
        unk_B1D = 0;
        unk_B1E = 0x6497;
        unk_BE8 = 0;
        unk_C66 = 0;
        for (i = 0; i < 200; i++) {
            unk_B20[i] = 0;
        }
    }
};

struct SceneMap : public Scene {
    /* 0x10 */ u8 unk_10[0x144];

    SceneMap() {
        vtable = data_ov003_020d7ca4;
    }
};

struct SceneEvent : public Scene {
    /* 0x10 */ u8 unk_10[0x594];

    SceneEvent() {
        vtable = data_ov005_020c4b24;
    }
};

struct SceneCamp : public Scene {
    /* 0x10 */ u8 unk_10[0x43C];

    SceneCamp() {
        vtable = data_ov006_020ede64;
    }
};

struct SceneTitle : public Scene {
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ u8 unk_28;

    SceneTitle() {
        vtable = data_ov007_020cec64;
        unk_10 = -1;
        unk_14 = 0;
        unk_1C = 0;
        unk_20 = 0;
        unk_24 = 0;
        unk_28 = 0;
    }
};

struct SceneMenu {
    u8 unk_00[0xA4];

    SceneMenu() {
        func_ov008_020be140(this);
    }
};

struct SceneExtra {
    u8 unk_00[0x44];

    SceneExtra() {
        func_ov009_020be144(this);
    }
};

struct OverlayInfo {
    /* 0x00 */ u8 unk_00[0x2C];
};

struct File {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u32 stat;
    /* 0x10 */ u8 unk_10[0x38];

    int isBusy() {
        return (stat & 1) ? 1 : 0;
    }
};

struct Game {
    /* 0x0000 */ u8 unk_0000[0x3DDE];
    /* 0x3DDE */ u8 unk_3DDE;
    /* 0x3DDF */ u8 unk_3DDF[0xC81];
    /* 0x4A60 */ SceneVirtual *scene;
    /* 0x4A64 */ u32 next;
    /* 0x4A68 */ s32 unk_4A68;
    /* 0x4A6C */ u32 overlay;
    /* 0x4A70 */ OverlayInfo info;
    /* 0x4A9C */ File file;
};

extern "C" void func_02066528(Game *self) {
    func_0200ac94(0, (u32) OVERLAY_1_ID);
    func_ov001_020be140(self);
    func_0200ace8(0, (u32) OVERLAY_1_ID);
    for (;;) {
        if (self->unk_3DDE != 0) {
            func_0207a588();
        }
        self->overlay = data_02094ddc[self->next];
        func_0200a7f4(&self->info, 0, self->overlay);
        func_02009edc(&self->file);
        func_0200a8f0(&self->info, &self->file);
        do {
            data_020b8260->updater->update();
        } while (self->file.isBusy());
        func_0200a204(&self->file);
        func_0200aaa0(&self->info);
        switch (self->next) {
            case 0:
                self->scene = (SceneVirtual *) new SceneBoot;
                break;
            case 1:
                self->scene = (SceneVirtual *) new SceneBattle;
                break;
            case 2:
                self->scene = (SceneVirtual *) new SceneMap;
                break;
            case 3:
                self->scene = (SceneVirtual *) new SceneEvent;
                break;
            case 4:
                self->scene = (SceneVirtual *) new SceneCamp;
                break;
            case 5:
                self->scene = (SceneVirtual *) new SceneTitle;
                break;
            case 6:
                self->scene = (SceneVirtual *) new SceneMenu;
                break;
            case 7:
                self->scene = (SceneVirtual *) new SceneExtra;
                break;
        }
        self->scene->game = self;
        self->scene->run();
        if (self->scene != NULL) {
            self->scene->destroy();
        }
        func_0200ac84(&self->info);
    }
}
