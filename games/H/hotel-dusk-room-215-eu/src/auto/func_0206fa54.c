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

s32 func_0206d7f0(Obj *);
void func_0206e7f0(Obj *);
s32 func_0206dce8(Obj *);
s16 func_0206f12c(Obj *);
s32 func_0206dd0c(Obj *, s32, s32, void *);
void func_0206e18c(Obj *, u32);
s32 func_0209a754(void *, s32);
void func_0209a76c(void *, s32);
void func_02083454();
s32 func_020838fc(void *, s32);
s32 func_0206dad0(Obj *, s32, s32, s32, s32);
s32 func_0206db04(Obj *);
s32 func_02082d64(void *, s32);
s32 func_0206df10(Obj *, s32, void *);
void *func_02004f84(s32);
void func_020c5a68(s32, void *, s32);
void func_02082180(void *, s32, s32, void *, u32);
void func_02004fc4(void *);
s32 func_020802d4(void *, s32, s32);
extern Layouts data_020fa7dc;
extern s32 data_02113694;
extern s32 data_0210f110;
extern s32 data_020fa9b8;
extern s32 data_02100d78;

s32 func_0206fa54(Obj *self) {
    s32 result = func_0206d7f0(self);
    void *layout;

    func_0206e7f0(self);
    switch (self->mode) {
        case 0:
            if (func_0206dce8(self) != 0) {
                switch (func_0206f12c(self)) {
                    case 0:
                        layout = ((void **) &data_020fa7dc)[3];
                        break;
                    case 1:
                        layout = ((void **) &data_020fa7dc)[1];
                        break;
                    case 2:
                        layout = ((void **) &data_020fa7dc)[0];
                        break;
                }
                if (func_0206dd0c(self, 1, 3, layout) != 0) {
                    if (self->quick != 0) {
                        func_0206e18c(self, 2);
                        if (func_0209a754(&data_02113694, 0) != 0) {
                            self->mode = 0x14;
                        } else {
                            func_0209a76c(&data_02113694, 0);
                            self->mode = 10;
                        }
                    } else {
                        func_02083454(&data_0210f110, 1, 4, 8, 1, 0x1E);
                        self->mode = 1;
                    }
                }
            }
            break;
        case 1:
            if (func_020838fc(&data_0210f110, 1) == 0) {
                break;
            }
            self->mode++;
        case 2:
            if (func_0206dad0(self, 4, 1, 4, -1) == 0) {
                break;
            }
            self->mode++;
        case 3:
            if (func_0206db04(self) != 0) {
                func_02083454(&data_0210f110, 1, 4, 8, 0, 1);
                func_0206e18c(self, 2);
                self->mode = 0x14;
            }
            break;
        case 10:
            switch (self->step) {
                case 0:
                    if (func_02082d64(&data_0210f110, 1) != 0) {
                        if (func_0206f12c(self) == 2) {
                            self->mode = 0x14;
                        } else {
                            func_02083454(&data_0210f110, 1, 4, 8, 1, 1);
                            self->subStep = 0;
                            self->step++;
                        }
                    }
                    break;
                case 1:
                    switch (self->subStep) {
                        case 0:
                            func_0206df10(self, 10, &data_020fa9b8);
                            self->subStep++;
                            break;
                        case 1: {
                            u32 *map = func_02004f84(0x600);
                            u32 *dst = map;
                            s32 i;
                            u32 tile;

                            for (i = 0, tile = 0x10000; i < 0x180; i++) {
                                *dst = tile;
                                tile += 0x20002;
                                dst++;
                            }
                            if (func_0206f12c(self) == 1) {
                                func_020c5a68(0, (u8 *) map + 0x300, 0x300);
                            }
                            func_02082180(&data_0210f110, 1, 2, map, 0x300);
                            func_02004fc4(map);
                            self->subStep++;
                            break;
                        }
                        case 2:
                            if (func_0206dad0(self, 2, 1, 2, 10) != 0) {
                                self->subStep++;
                            }
                            break;
                        case 3:
                            if (func_0206db04(self) != 0) {
                                func_020802d4(&data_02100d78, 0, 10);
                                self->subStep = 0;
                                self->step++;
                            }
                            break;
                    }
                    break;
                case 2:
                    func_02083454(&data_0210f110, 1, 4, 8, 2, 0x10);
                    self->step++;
                    break;
                case 3:
                    if (func_020838fc(&data_0210f110, 1) != 0) {
                        func_02083454(&data_0210f110, 1, 4, 8, 2, 0x10);
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_020838fc(&data_0210f110, 1) != 0) {
                        self->step++;
                    }
                    break;
                case 5:
                    if (func_0206dad0(self, 4, 1, 4, -1) != 0) {
                        self->step++;
                    }
                    break;
                case 6:
                    if (func_0206db04(self) != 0) {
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
