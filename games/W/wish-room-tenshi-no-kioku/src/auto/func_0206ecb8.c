#include "m2c.h"

typedef struct {
    u8 unk_000[0x305];
    u8 mode;
    u8 step;
    u8 subStep;
    u8 quick;
} Obj;

typedef struct {
    void *normal;
    void *unk_04;
    void *first;
    void *last;
} Layouts;

s32 func_0206ca54(Obj *);
void func_0206da54(Obj *);
s32 func_0206cf4c(Obj *);
s16 func_0206e390(Obj *);
s32 func_0206cf70(Obj *, s32, s32, void *);
void func_0206d3f0(Obj *, u32);
s32 func_02098c18(void *, s32);
void func_02098c30(void *, s32);
void func_02082090();
s32 func_02082538(void *, s32);
s32 func_0206cd34(Obj *, s32, s32, s32, s32);
s32 func_0206cd68(Obj *);
s32 func_020819a0(void *, s32);
s32 func_0206d174(Obj *, s32, void *);
void *func_02004ed8(s32);
void func_020c3bac(s32, void *, s32);
void func_02080dbc(void *, s32, s32, void *, u32);
void func_02004f18(void *);
s32 func_0207ef10(void *, s32, s32);
extern Layouts data_020f8694;
extern s32 data_0211020c;
extern s32 data_0210bc88;
extern s32 data_020f8870;
extern s32 data_020fdd98;

s32 func_0206ecb8(Obj *self) {
    s32 result = func_0206ca54(self);
    void *layout;

    func_0206da54(self);
    switch (self->mode) {
        case 0:
            if (func_0206cf4c(self) != 0) {
                switch (func_0206e390(self)) {
                    case 0:
                        layout = data_020f8694.first;
                        break;
                    case 1:
                        layout = data_020f8694.normal;
                        break;
                    case 2:
                        layout = data_020f8694.last;
                        break;
                }
                if (func_0206cf70(self, 1, 3, layout) != 0) {
                    if (self->quick != 0) {
                        func_0206d3f0(self, 2);
                        if (func_02098c18(&data_0211020c, 0) != 0) {
                            self->mode = 0x14;
                        } else {
                            func_02098c30(&data_0211020c, 0);
                            self->mode = 10;
                        }
                    } else {
                        func_02082090(&data_0210bc88, 1, 4, 8, 1, 0x1E);
                        self->mode = 1;
                    }
                }
            }
            break;
        case 1:
            if (func_02082538(&data_0210bc88, 1) == 0) {
                break;
            }
            self->mode++;
        case 2:
            if (func_0206cd34(self, 4, 1, 4, -1) == 0) {
                break;
            }
            self->mode++;
        case 3:
            if (func_0206cd68(self) != 0) {
                func_02082090(&data_0210bc88, 1, 4, 8, 0, 1);
                func_0206d3f0(self, 2);
                self->mode = 0x14;
            }
            break;
        case 10:
            switch (self->step) {
                case 0:
                    if (func_020819a0(&data_0210bc88, 1) != 0) {
                        if (func_0206e390(self) == 2) {
                            self->mode = 0x14;
                        } else {
                            func_02082090(&data_0210bc88, 1, 4, 8, 1, 1);
                            self->subStep = 0;
                            self->step++;
                        }
                    }
                    break;
                case 1:
                    switch (self->subStep) {
                        case 0:
                            func_0206d174(self, 10, &data_020f8870);
                            self->subStep++;
                            break;
                        case 1: {
                            u32 *map = func_02004ed8(0x600);
                            u32 *dst = map;
                            s32 i;
                            u32 tile;

                            for (i = 0, tile = 0x10000; i < 0x180; i++) {
                                *dst = tile;
                                tile += 0x20002;
                                dst++;
                            }
                            if (func_0206e390(self) == 1) {
                                func_020c3bac(0, (u8 *) map + 0x300, 0x300);
                            }
                            func_02080dbc(&data_0210bc88, 1, 2, map, 0x300);
                            func_02004f18(map);
                            self->subStep++;
                            break;
                        }
                        case 2:
                            if (func_0206cd34(self, 2, 1, 2, 10) != 0) {
                                self->subStep++;
                            }
                            break;
                        case 3:
                            if (func_0206cd68(self) != 0) {
                                func_0207ef10(&data_020fdd98, 0, 10);
                                self->subStep = 0;
                                self->step++;
                            }
                            break;
                    }
                    break;
                case 2:
                    func_02082090(&data_0210bc88, 1, 4, 8, 2, 0x10);
                    self->step++;
                    break;
                case 3:
                    if (func_02082538(&data_0210bc88, 1) != 0) {
                        func_02082090(&data_0210bc88, 1, 4, 8, 2, 0x10);
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_02082538(&data_0210bc88, 1) != 0) {
                        self->step++;
                    }
                    break;
                case 5:
                    if (func_0206cd34(self, 4, 1, 4, -1) != 0) {
                        self->step++;
                    }
                    break;
                case 6:
                    if (func_0206cd68(self) != 0) {
                        self->step = 0;
                        self->mode = 0x14;
                    }
                    break;
            }
            break;
        case 0x14:
            break;
    }
    return result;
}
