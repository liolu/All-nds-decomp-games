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

s32 func_0206d470(Obj *);
void func_0206e470(Obj *);
s32 func_0206d968(Obj *);
s16 func_0206edac(Obj *);
s32 func_0206d98c(Obj *, s32, s32, void *);
void func_0206de0c(Obj *, u32);
s32 func_0209a6b8(void *, s32);
void func_0209a6d0(void *, s32);
void func_02082960();
s32 func_02082e08(void *, s32);
s32 func_0206d750(Obj *, s32, s32, s32, s32);
s32 func_0206d784(Obj *);
s32 func_02082270(void *, s32);
s32 func_0206db90(Obj *, s32, void *);
void *func_02004ec8(s32);
void func_020c36b0(s32, void *, s32);
void func_0208168c(void *, s32, s32, void *, u32);
void func_02004f08(void *);
s32 func_0207f7e0(void *, s32, s32);
extern Layouts data_020f7eec;
extern s32 data_021105f8;
extern s32 data_0210c074;
extern s32 data_020f80b4;
extern s32 data_020fdcd8;

s32 func_0206f6d4(Obj *self) {
    s32 result = func_0206d470(self);
    void *layout;

    func_0206e470(self);
    switch (self->mode) {
        case 0:
            if (func_0206d968(self) != 0) {
                switch (func_0206edac(self)) {
                    case 0:
                        layout = ((void **) &data_020f7eec)[3];
                        break;
                    case 1:
                        layout = ((void **) &data_020f7eec)[1];
                        break;
                    case 2:
                        layout = ((void **) &data_020f7eec)[0];
                        break;
                }
                if (func_0206d98c(self, 1, 3, layout) != 0) {
                    if (self->quick != 0) {
                        func_0206de0c(self, 2);
                        if (func_0209a6b8(&data_021105f8, 0) != 0) {
                            self->mode = 0x14;
                        } else {
                            func_0209a6d0(&data_021105f8, 0);
                            self->mode = 10;
                        }
                    } else {
                        func_02082960(&data_0210c074, 1, 4, 8, 1, 0x1E);
                        self->mode = 1;
                    }
                }
            }
            break;
        case 1:
            if (func_02082e08(&data_0210c074, 1) == 0) {
                break;
            }
            self->mode++;
        case 2:
            if (func_0206d750(self, 4, 1, 4, -1) == 0) {
                break;
            }
            self->mode++;
        case 3:
            if (func_0206d784(self) != 0) {
                func_02082960(&data_0210c074, 1, 4, 8, 0, 1);
                func_0206de0c(self, 2);
                self->mode = 0x14;
            }
            break;
        case 10:
            switch (self->step) {
                case 0:
                    if (func_02082270(&data_0210c074, 1) != 0) {
                        if (func_0206edac(self) == 2) {
                            self->mode = 0x14;
                        } else {
                            func_02082960(&data_0210c074, 1, 4, 8, 1, 1);
                            self->subStep = 0;
                            self->step++;
                        }
                    }
                    break;
                case 1:
                    switch (self->subStep) {
                        case 0:
                            func_0206db90(self, 10, &data_020f80b4);
                            self->subStep++;
                            break;
                        case 1: {
                            u32 *map = func_02004ec8(0x600);
                            u32 *dst = map;
                            s32 i;
                            u32 tile;

                            for (i = 0, tile = 0x10000; i < 0x180; i++) {
                                *dst = tile;
                                tile += 0x20002;
                                dst++;
                            }
                            if (func_0206edac(self) == 1) {
                                func_020c36b0(0, (u8 *) map + 0x300, 0x300);
                            }
                            func_0208168c(&data_0210c074, 1, 2, map, 0x300);
                            func_02004f08(map);
                            self->subStep++;
                            break;
                        }
                        case 2:
                            if (func_0206d750(self, 2, 1, 2, 10) != 0) {
                                self->subStep++;
                            }
                            break;
                        case 3:
                            if (func_0206d784(self) != 0) {
                                func_0207f7e0(&data_020fdcd8, 0, 10);
                                self->subStep = 0;
                                self->step++;
                            }
                            break;
                    }
                    break;
                case 2:
                    func_02082960(&data_0210c074, 1, 4, 8, 2, 0x10);
                    self->step++;
                    break;
                case 3:
                    if (func_02082e08(&data_0210c074, 1) != 0) {
                        func_02082960(&data_0210c074, 1, 4, 8, 2, 0x10);
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_02082e08(&data_0210c074, 1) != 0) {
                        self->step++;
                    }
                    break;
                case 5:
                    if (func_0206d750(self, 4, 1, 4, -1) != 0) {
                        self->step++;
                    }
                    break;
                case 6:
                    if (func_0206d784(self) != 0) {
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
