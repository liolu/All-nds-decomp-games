#include "m2c.h"
struct S {
    u8 p1[0x1E0];
    u8 *m;
};
extern "C" {
u32 func_020c6ef4(s32);
u32 func_020c6e54(s32);
s32 func_020abbd0(s32);
void func_02132df0(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0211f0bc(S *self, s32 kind) {
    if (*(s32 *) (self->m + 0x364) != 0) {
        return 0;
    }
    if (kind == 0) {
        if (func_020c6e54(0x12) >= 15 && func_020abbd0(0x58) == 0) {
            func_02132df0(self->m + 8, 0x58, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        u32 v = func_020c6ef4(5);
        if (v >= 100) {
            if (func_020abbd0(0x57) == 0) {
                func_02132df0(self->m + 8, 0x57, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            if (v >= 250) {
                if (func_020abbd0(0x5D) == 0) {
                    func_02132df0(self->m + 8, 0x5D, 0, 0, 0, 0, 0, 0, 0);
                    return 1;
                }
                if (v >= 500) {
                    if (func_020abbd0(0x5C) == 0) {
                        func_02132df0(self->m + 8, 0x5C, 0, 0, 0, 0, 0, 0, 0);
                        return 1;
                    }
                }
            }
        }
    } else if (kind == 2) {
        u32 n = func_020c6e54(0x11);
        if (n >= 5) {
            if (func_020abbd0(0x5E) == 0) {
                func_02132df0(self->m + 8, 0x5E, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            if (n >= 15 && func_020abbd0(0x5F) == 0) {
                func_02132df0(self->m + 8, 0x5F, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
        }
        u32 v = func_020c6ef4(4);
        if (v >= 100) {
            if (func_020abbd0(0x5A) == 0) {
                func_02132df0(self->m + 8, 0x5A, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            if (v >= 250) {
                if (func_020abbd0(0x5B) == 0) {
                    func_02132df0(self->m + 8, 0x5B, 0, 0, 0, 0, 0, 0, 0);
                    return 1;
                }
                if (v >= 500) {
                    if (func_020abbd0(0x59) == 0) {
                        func_02132df0(self->m + 8, 0x59, 0, 0, 0, 0, 0, 0, 0);
                        return 1;
                    }
                }
            }
        }
    } else if (kind == 5) {
        if ((func_020c6e54(0x14) & 0x80) && func_020abbd0(0x3B) == 0) {
            func_02132df0(self->m + 8, 0x3B, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        if ((func_020c6e54(0x17) & 0x80) && func_020abbd0(0x4A) == 0) {
            func_02132df0(self->m + 8, 0x4A, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        if ((func_020c6e54(0x1A) & 0x80) && func_020abbd0(0x4B) == 0) {
            func_02132df0(self->m + 8, 0x4B, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        u32 v = func_020c6ef4(3);
        if (v >= 1000) {
            if (func_020abbd0(0x42) == 0) {
                func_02132df0(self->m + 8, 0x42, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            if (v >= 5000) {
                if (func_020abbd0(0x43) == 0) {
                    func_02132df0(self->m + 8, 0x43, 0, 0, 0, 0, 0, 0, 0);
                    return 1;
                }
                if (v >= 10000) {
                    if (func_020abbd0(0x44) == 0) {
                        func_02132df0(self->m + 8, 0x44, 0, 0, 0, 0, 0, 0, 0);
                        return 1;
                    }
                    if (v >= 30000) {
                        if (func_020abbd0(0x45) == 0) {
                            func_02132df0(self->m + 8, 0x45, 0, 0, 0, 0, 0, 0, 0);
                            return 1;
                        }
                        if (v >= 50000) {
                            if (func_020abbd0(0x46) == 0) {
                                func_02132df0(self->m + 8, 0x46, 0, 0, 0, 0, 0, 0, 0);
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
}
