/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    s32 x;
    s32 y;
    u8 pad[0x28];
} Spr;
typedef struct {
    u8 pad[0x3194];
    Spr s0;
    Spr s1;
    Spr s2;
    Spr s3;
    Spr s4;
    u8 pad2[0x3398 - 0x3194 - 0xF0];
    s32 active;
    u8 pad3[0x33d8 - 0x339c];
    s8 ids[5];
} Self;
extern "C" {
void func_02004b0c(Spr *, s32);
void func_0206372c(Self *self);
}

static inline void Place0(Self *self) {
    if (self->ids[0] != -1) {
        func_02004b0c(&self->s0, 1);
        s32 n = self->ids[0];
        if (n == 0) {
            self->s0.x = 0x2000;
            self->s0.y = 0x2800;
        } else if (n == 1) {
            self->s0.x = 0x5000;
            self->s0.y = 0x2800;
        } else if (n == 2) {
            self->s0.x = 0x8000;
            self->s0.y = 0x2800;
        } else if (n == 3) {
            self->s0.x = 0xb000;
            self->s0.y = 0x2800;
        } else if (n == 4) {
            self->s0.x = 0xe000;
            self->s0.y = 0x2800;
        } else if (n == 5) {
            self->s0.x = 0x2000;
            self->s0.y = 0x6000;
        } else if (n == 6) {
            self->s0.x = 0x5000;
            self->s0.y = 0x6000;
        } else if (n == 7) {
            self->s0.x = 0x8000;
            self->s0.y = 0x6000;
        } else if (n == 8) {
            self->s0.x = 0xb000;
            self->s0.y = 0x6000;
        } else if (n == 9) {
            self->s0.x = 0x2000;
            self->s0.y = 0x9800;
        } else if (n == 10) {
            self->s0.x = 0x5000;
            self->s0.y = 0x9800;
        } else if (n == 11) {
            self->s0.x = 0x8000;
            self->s0.y = 0x9800;
        } else if (n == 12) {
            self->s0.x = 0xb000;
            self->s0.y = 0x9800;
        } else if (n == 13) {
            self->s0.x = 0xe000;
            self->s0.y = 0x9800;
        }
    } else {
        func_02004b0c(&self->s0, 0);
    }
}
static inline void Place1(Self *self) {
    if (self->ids[1] != -1) {
        func_02004b0c(&self->s1, 1);
        s32 n = self->ids[1];
        if (n == 0) {
            self->s1.x = 0x2000;
            self->s1.y = 0x2800;
        } else if (n == 1) {
            self->s1.x = 0x5000;
            self->s1.y = 0x2800;
        } else if (n == 2) {
            self->s1.x = 0x8000;
            self->s1.y = 0x2800;
        } else if (n == 3) {
            self->s1.x = 0xb000;
            self->s1.y = 0x2800;
        } else if (n == 4) {
            self->s1.x = 0xe000;
            self->s1.y = 0x2800;
        } else if (n == 5) {
            self->s1.x = 0x2000;
            self->s1.y = 0x6000;
        } else if (n == 6) {
            self->s1.x = 0x5000;
            self->s1.y = 0x6000;
        } else if (n == 7) {
            self->s1.x = 0x8000;
            self->s1.y = 0x6000;
        } else if (n == 8) {
            self->s1.x = 0xb000;
            self->s1.y = 0x6000;
        } else if (n == 9) {
            self->s1.x = 0x2000;
            self->s1.y = 0x9800;
        } else if (n == 10) {
            self->s1.x = 0x5000;
            self->s1.y = 0x9800;
        } else if (n == 11) {
            self->s1.x = 0x8000;
            self->s1.y = 0x9800;
        } else if (n == 12) {
            self->s1.x = 0xb000;
            self->s1.y = 0x9800;
        } else if (n == 13) {
            self->s1.x = 0xe000;
            self->s1.y = 0x9800;
        }
    } else {
        func_02004b0c(&self->s1, 0);
    }
}
static inline void Place2(Self *self) {
    if (self->ids[2] != -1) {
        func_02004b0c(&self->s2, 1);
        s32 n = self->ids[2];
        if (n == 0) {
            self->s2.x = 0x2000;
            self->s2.y = 0x2800;
        } else if (n == 1) {
            self->s2.x = 0x5000;
            self->s2.y = 0x2800;
        } else if (n == 2) {
            self->s2.x = 0x8000;
            self->s2.y = 0x2800;
        } else if (n == 3) {
            self->s2.x = 0xb000;
            self->s2.y = 0x2800;
        } else if (n == 4) {
            self->s2.x = 0xe000;
            self->s2.y = 0x2800;
        } else if (n == 5) {
            self->s2.x = 0x2000;
            self->s2.y = 0x6000;
        } else if (n == 6) {
            self->s2.x = 0x5000;
            self->s2.y = 0x6000;
        } else if (n == 7) {
            self->s2.x = 0x8000;
            self->s2.y = 0x6000;
        } else if (n == 8) {
            self->s2.x = 0xb000;
            self->s2.y = 0x6000;
        } else if (n == 9) {
            self->s2.x = 0x2000;
            self->s2.y = 0x9800;
        } else if (n == 10) {
            self->s2.x = 0x5000;
            self->s2.y = 0x9800;
        } else if (n == 11) {
            self->s2.x = 0x8000;
            self->s2.y = 0x9800;
        } else if (n == 12) {
            self->s2.x = 0xb000;
            self->s2.y = 0x9800;
        } else if (n == 13) {
            self->s2.x = 0xe000;
            self->s2.y = 0x9800;
        }
    } else {
        func_02004b0c(&self->s2, 0);
    }
}
static inline void Place3(Self *self) {
    if (self->ids[3] != -1) {
        func_02004b0c(&self->s3, 1);
        s32 n = self->ids[3];
        if (n == 0) {
            self->s3.x = 0x2000;
            self->s3.y = 0x2800;
        } else if (n == 1) {
            self->s3.x = 0x5000;
            self->s3.y = 0x2800;
        } else if (n == 2) {
            self->s3.x = 0x8000;
            self->s3.y = 0x2800;
        } else if (n == 3) {
            self->s3.x = 0xb000;
            self->s3.y = 0x2800;
        } else if (n == 4) {
            self->s3.x = 0xe000;
            self->s3.y = 0x2800;
        } else if (n == 5) {
            self->s3.x = 0x2000;
            self->s3.y = 0x6000;
        } else if (n == 6) {
            self->s3.x = 0x5000;
            self->s3.y = 0x6000;
        } else if (n == 7) {
            self->s3.x = 0x8000;
            self->s3.y = 0x6000;
        } else if (n == 8) {
            self->s3.x = 0xb000;
            self->s3.y = 0x6000;
        } else if (n == 9) {
            self->s3.x = 0x2000;
            self->s3.y = 0x9800;
        } else if (n == 10) {
            self->s3.x = 0x5000;
            self->s3.y = 0x9800;
        } else if (n == 11) {
            self->s3.x = 0x8000;
            self->s3.y = 0x9800;
        } else if (n == 12) {
            self->s3.x = 0xb000;
            self->s3.y = 0x9800;
        } else if (n == 13) {
            self->s3.x = 0xe000;
            self->s3.y = 0x9800;
        }
    } else {
        func_02004b0c(&self->s3, 0);
    }
}
static inline void Place4(Self *self) {
    if (self->ids[4] != -1) {
        func_02004b0c(&self->s4, 1);
        s32 n = self->ids[4];
        if (n == 0) {
            self->s4.x = 0x2000;
            self->s4.y = 0x2800;
        } else if (n == 1) {
            self->s4.x = 0x5000;
            self->s4.y = 0x2800;
        } else if (n == 2) {
            self->s4.x = 0x8000;
            self->s4.y = 0x2800;
        } else if (n == 3) {
            self->s4.x = 0xb000;
            self->s4.y = 0x2800;
        } else if (n == 4) {
            self->s4.x = 0xe000;
            self->s4.y = 0x2800;
        } else if (n == 5) {
            self->s4.x = 0x2000;
            self->s4.y = 0x6000;
        } else if (n == 6) {
            self->s4.x = 0x5000;
            self->s4.y = 0x6000;
        } else if (n == 7) {
            self->s4.x = 0x8000;
            self->s4.y = 0x6000;
        } else if (n == 8) {
            self->s4.x = 0xb000;
            self->s4.y = 0x6000;
        } else if (n == 9) {
            self->s4.x = 0x2000;
            self->s4.y = 0x9800;
        } else if (n == 10) {
            self->s4.x = 0x5000;
            self->s4.y = 0x9800;
        } else if (n == 11) {
            self->s4.x = 0x8000;
            self->s4.y = 0x9800;
        } else if (n == 12) {
            self->s4.x = 0xb000;
            self->s4.y = 0x9800;
        } else if (n == 13) {
            self->s4.x = 0xe000;
            self->s4.y = 0x9800;
        }
    } else {
        func_02004b0c(&self->s4, 0);
    }
}

void func_0206372c(Self *self) {
    if (self->active == 0) {
        return;
    }
    Place0(self);
    Place1(self);
    Place2(self);
    Place3(self);
    Place4(self);
}
