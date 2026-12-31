/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad00[0xc];
    u8 link[4];
    u8 pad10[8];
} Item;

struct Menu {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual s32 Valid(s32 i);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual s32 Check();
    virtual void Move(s32 i, s32 dir);
    virtual s32 Skip(s32 i, s32 dir);
    virtual void v22();
    char pad004[0x68 - 4];
    s32 cursor;
    char pad06c[0x2f0 - 0x6c];
    Item *table;
};

extern "C" {
s32 func_020753a4(Menu *self, s32 dir, s32 flag, s32 arg3, s32 skip);
}

s32 func_020753a4(Menu *self, s32 dir, s32 flag, s32 arg3, s32 skip) {
    s32 go = 1;
    u32 pos = (u8) self->cursor;
    u32 result = pos;

    if (dir == 0) {
        return pos;
    }
    if (self->table != 0) {
        u32 start = pos;
            do {
                if (dir & 1) {
                    if (flag == 1) {
                        self->Move(pos, dir);
                    }
                    if (self->Check() == 1) {
                        u8 next = (self->table[pos].link[0] - 1);
                        if (pos != next) {
                            pos = next;
                            if (self->Valid(next) == 1) {
                                result = pos;
                                go = 0;
                                break;
                            }
                            if (skip == 1) {
                                pos = (u8) self->Skip(next, dir);
                                if (self->Valid(pos) == 1) {
                                    result = pos;
                                    go = 0;
                                    break;
                                }
                            }
                        } else {
                            go = 0;
                            break;
                        }
                    } else {
                        go = 0;
                        break;
                    }
                }
            } while (pos != start);
        if (go == 1) {
            pos = start;
            result = start;
            do {
                if (dir & 2) {
                    if (flag == 1) {
                        self->Move(pos, dir);
                    }
                    if (self->Check() == 1) {
                        u8 next = (u8) self->table[pos].link[1] - 1;
                        if (pos != next) {
                            pos = next;
                            if (self->Valid(next) == 1) {
                                result = pos;
                                go = 0;
                                break;
                            }
                            if (skip == 1) {
                                pos = (u8) self->Skip(next, dir);
                                if (self->Valid(pos) == 1) {
                                    result = pos;
                                    go = 0;
                                    break;
                                }
                            }
                        } else {
                            go = 0;
                            break;
                        }
                    } else {
                        go = 0;
                        break;
                    }
                }
            } while (pos != start);
        }
        if (go == 1) {
            pos = start;
            result = start;
            do {
                if (dir & 4) {
                    if (flag == 1) {
                        self->Move(pos, dir);
                    }
                    if (self->Check() == 1) {
                        u8 next = (u8) self->table[pos].link[2] - 1;
                        if (pos != next) {
                            pos = next;
                            if (self->Valid(next) == 1) {
                                result = pos;
                                go = 0;
                                break;
                            }
                            if (skip == 1) {
                                pos = (u8) self->Skip(next, dir);
                                if (self->Valid(pos) == 1) {
                                    result = pos;
                                    go = 0;
                                    break;
                                }
                            }
                        } else {
                            go = 0;
                            break;
                        }
                    } else {
                        go = 0;
                        break;
                    }
                }
            } while (pos != start);
        }
        if (go == 1) {
            pos = start;
            result = start;
            do {
                if (dir & 8) {
                    if (flag == 1) {
                        self->Move(pos, dir);
                    }
                    if (self->Check() == 1) {
                        u8 next = (u8) self->table[pos].link[3] - 1;
                        if (pos != next) {
                            pos = next;
                            if (self->Valid(next) == 1) {
                                result = pos;
                                go = 0;
                                break;
                            }
                            if (skip == 1) {
                                pos = (u8) self->Skip(next, dir);
                                if (self->Valid(pos) == 1) {
                                    result = pos;
                                    go = 0;
                                    break;
                                }
                            }
                        } else {
                            go = 0;
                            break;
                        }
                    } else {
                        go = 0;
                        break;
                    }
                }
            } while (pos != start);
        }
    }
    return result;
}
