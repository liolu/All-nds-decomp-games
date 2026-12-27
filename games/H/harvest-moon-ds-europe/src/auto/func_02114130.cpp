#include "m2c.h"
struct S {
    u8 p1[0x1E0];
    u8 *m;
};
extern "C" {
u32 func_020bc018(s32);
u32 func_020bbf78(s32);
s32 func_020a0cec(s32);
void func_02127e84(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_02114130(S *self, s32 kind) {
    if (*(s32 *) (self->m + 0x368) != 0) {
        return 0;
    }
    if (kind == 0) {
        if (func_020bbf78(0x12) >= 15 && func_020a0cec(0x58) == 0) {
            func_02127e84(self->m + 8, 0x58, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        u32 v = func_020bc018(5);
        if (v >= 100) {
            if (func_020a0cec(0x57) == 0) {
                func_02127e84(self->m + 8, 0x57, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            if (v >= 250) {
                if (func_020a0cec(0x5D) == 0) {
                    func_02127e84(self->m + 8, 0x5D, 0, 0, 0, 0, 0, 0, 0);
                    return 1;
                }
                if (v >= 500) {
                    if (func_020a0cec(0x5C) == 0) {
                        func_02127e84(self->m + 8, 0x5C, 0, 0, 0, 0, 0, 0, 0);
                        return 1;
                    }
                }
            }
        }
    } else if (kind == 2) {
        u32 n = func_020bbf78(0x11);
        if (n >= 5) {
            if (func_020a0cec(0x5E) == 0) {
                func_02127e84(self->m + 8, 0x5E, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            if (n >= 15 && func_020a0cec(0x5F) == 0) {
                func_02127e84(self->m + 8, 0x5F, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
        }
        u32 v = func_020bc018(4);
        if (v >= 100) {
            if (func_020a0cec(0x5A) == 0) {
                func_02127e84(self->m + 8, 0x5A, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            if (v >= 250) {
                if (func_020a0cec(0x5B) == 0) {
                    func_02127e84(self->m + 8, 0x5B, 0, 0, 0, 0, 0, 0, 0);
                    return 1;
                }
                if (v >= 500) {
                    if (func_020a0cec(0x59) == 0) {
                        func_02127e84(self->m + 8, 0x59, 0, 0, 0, 0, 0, 0, 0);
                        return 1;
                    }
                }
            }
        }
    } else if (kind == 5) {
        if ((func_020bbf78(0x14) & 0x80) && func_020a0cec(0x3B) == 0) {
            func_02127e84(self->m + 8, 0x3B, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        if ((func_020bbf78(0x17) & 0x80) && func_020a0cec(0x4A) == 0) {
            func_02127e84(self->m + 8, 0x4A, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        if ((func_020bbf78(0x1A) & 0x80) && func_020a0cec(0x4B) == 0) {
            func_02127e84(self->m + 8, 0x4B, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        u32 v = func_020bc018(3);
        if (v >= 1000) {
            if (func_020a0cec(0x42) == 0) {
                func_02127e84(self->m + 8, 0x42, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            if (v >= 5000) {
                if (func_020a0cec(0x43) == 0) {
                    func_02127e84(self->m + 8, 0x43, 0, 0, 0, 0, 0, 0, 0);
                    return 1;
                }
                if (v >= 10000) {
                    if (func_020a0cec(0x44) == 0) {
                        func_02127e84(self->m + 8, 0x44, 0, 0, 0, 0, 0, 0, 0);
                        return 1;
                    }
                    if (v >= 30000) {
                        if (func_020a0cec(0x45) == 0) {
                            func_02127e84(self->m + 8, 0x45, 0, 0, 0, 0, 0, 0, 0);
                            return 1;
                        }
                        if (v >= 50000) {
                            if (func_020a0cec(0x46) == 0) {
                                func_02127e84(self->m + 8, 0x46, 0, 0, 0, 0, 0, 0, 0);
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
