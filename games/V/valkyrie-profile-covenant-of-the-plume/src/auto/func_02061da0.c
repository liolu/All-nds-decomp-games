/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xF0];
    s32 depthC;
    s32 depthA;
    s32 depthB;
    int unk_FC;
    u8 layer;
    u8 unk_101[2];
    u8 mode;
} Obj;

typedef struct {
    s32 count;
    u8 groups[24];
    u8 map[4];
} Info;

typedef struct {
    u8 unk_00[0xEC];
    Info *info;
} Self;

static inline s32 GetKey(const Obj *o) {
    s32 r;
    if (o->mode == 0) {
        r = o->depthA;
    } else if (o->mode == 1) {
        r = o->depthB;
    } else if (o->mode == 2) {
        r = o->depthC;
    } else {
        r = 0;
    }
    return r;
}

s32 func_02061da0(Self *self, Obj **in, s32 count, Obj **out) {
    int counts[12];
    int starts[12];
    int ends[12];
    int i;
    int i0;
    int end1;
    int end2;
    int n;
    int idx;
    int flags;
    Info *info;

    if (in == 0 || out == 0) {
        return 0;
    }
    if (count == 0) {
        return 0;
    }
    info = self->info;
    n    = info->count;
    for (i = 0; i < n; i++) {
        counts[i] = 0;
    }
    for (i = 0; i < count; i++) {
        counts[info->map[in[i]->layer]]++;
    }
    ends[0] = starts[0] = 0;
    for (i = 1; i < n; i++) {
        starts[i] = ends[i] = ends[i - 1] + counts[i - 1];
    }
    for (i = 0; i < count; i++) {
        Obj *o            = in[i];
        int slot          = self->info->map[o->layer];
        out[ends[slot]++] = o;
    }
    i0 = 0;
    if (i0 < n) {
        idx = 0;
        do {
            flags = self->info->groups[idx + 1];
            if (flags & 1) {
                {
                    int begin;
                    s32 kj;
                    s32 ki;
                    s32 pivot;
                    int top;
                    int hi;
                    int lo;
                    Obj *oi;
                    Obj *oj;
                    int i;
                    int j;
                    int his[64];
                    int los[64];
                    end1  = ends[i0];
                    begin = starts[i0];
                    if (begin != end1) {
                        top = 0;
                        lo  = begin;
                        hi  = end1 - 1;
                        for (;;) {
                            if (hi - lo < 10) {
                                if (top == 0) {
                                    break;
                                }
                                top--;
                                lo = los[top];
                                hi = his[top];
                            }
                            {
                                Obj *p = out[(lo + hi) / 2];
                                if (p->mode == 0) {
                                    pivot = p->depthA;
                                } else if (p->mode == 1) {
                                    pivot = p->depthB;
                                } else if (p->mode == 2) {
                                    pivot = p->depthC;
                                } else {
                                    pivot = 0;
                                }
                            }
                            i = lo;
                            j = hi;
                            for (;;) {
                                goto test1;
                            inc1:
                                i++;
                            test1:
                                oi = out[i];
                                if (oi->mode == 0) {
                                    ki = oi->depthA;
                                } else if (oi->mode == 1) {
                                    ki = oi->depthB;
                                } else if (oi->mode == 2) {
                                    ki = oi->depthC;
                                } else {
                                    ki = 0;
                                }
                                if (ki > pivot) {
                                    goto inc1;
                                }
                                goto test3;
                            inc3:
                                j--;
                            test3:
                                oj = out[j];
                                if (oj->mode == 0) {
                                    kj = oj->depthA;
                                } else if (oj->mode == 1) {
                                    kj = oj->depthB;
                                } else if (oj->mode == 2) {
                                    kj = oj->depthC;
                                } else {
                                    kj = 0;
                                }
                                if (kj < pivot) {
                                    goto inc3;
                                }
                                if (i >= j) {
                                    break;
                                }
                                out[i] = oj;
                                out[j] = oi;
                                i++;
                                j--;
                            }
                            if (i - lo > hi - j) {
                                if (i - lo > 10) {
                                    los[top] = lo;
                                    his[top] = i - 1;
                                    top++;
                                }
                                lo = j + 1;
                            } else {
                                if (hi - j > 10) {
                                    his[top] = hi;
                                    los[top] = j + 1;
                                    top++;
                                }
                                hi = i - 1;
                            }
                        }
                        for (i = begin + 1; i < end1; i++) {
                            s32 key;
                            Obj *v;
                            v = out[i];
                            if (v->mode == 0) {
                                key = v->depthA;
                            } else if (v->mode == 1) {
                                key = v->depthB;
                            } else if (v->mode == 2) {
                                key = v->depthC;
                            } else {
                                key = 0;
                            }

                            for (j = i - 1; j >= begin && GetKey(out[j]) < key; j--) {
                                out[j + 1] = out[j];
                            }
                            out[j + 1] = v;
                        }
                    }
                }
            }
            if (flags & 2) {
                {
                    int begin;
                    s32 kj;
                    s32 ki;
                    s32 pivot;
                    int top;
                    int hi;
                    int lo;
                    Obj *oi;
                    Obj *oj;
                    int i;
                    int j;
                    int his[64];
                    int los[64];
                    end2  = ends[i0];
                    begin = starts[i0];
                    if (begin != end2) {
                        top = 0;
                        lo  = begin;
                        hi  = end2 - 1;
                        for (;;) {
                            if (hi - lo < 10) {
                                if (top == 0) {
                                    break;
                                }
                                top--;
                                lo = los[top];
                                hi = his[top];
                            }
                            {
                                Obj *p = out[(lo + hi) / 2];
                                if (p->mode == 0) {
                                    pivot = p->depthA;
                                } else if (p->mode == 1) {
                                    pivot = p->depthB;
                                } else if (p->mode == 2) {
                                    pivot = p->depthC;
                                } else {
                                    pivot = 0;
                                }
                            }
                            i = lo;
                            j = hi;
                            for (;;) {
                                goto test2;
                            inc2:
                                i++;
                            test2:
                                oi = out[i];
                                if (oi->mode == 0) {
                                    ki = oi->depthA;
                                } else if (oi->mode == 1) {
                                    ki = oi->depthB;
                                } else if (oi->mode == 2) {
                                    ki = oi->depthC;
                                } else {
                                    ki = 0;
                                }
                                if (ki < pivot) {
                                    goto inc2;
                                }
                                goto test4;
                            inc4:
                                j--;
                            test4:
                                oj = out[j];
                                if (oj->mode == 0) {
                                    kj = oj->depthA;
                                } else if (oj->mode == 1) {
                                    kj = oj->depthB;
                                } else if (oj->mode == 2) {
                                    kj = oj->depthC;
                                } else {
                                    kj = 0;
                                }
                                if (kj > pivot) {
                                    goto inc4;
                                }
                                if (i >= j) {
                                    break;
                                }
                                out[i] = oj;
                                out[j] = oi;
                                i++;
                                j--;
                            }
                            if (i - lo > hi - j) {
                                if (i - lo > 10) {
                                    los[top] = lo;
                                    his[top] = i - 1;
                                    top++;
                                }
                                lo = j + 1;
                            } else {
                                if (hi - j > 10) {
                                    his[top] = hi;
                                    los[top] = j + 1;
                                    top++;
                                }
                                hi = i - 1;
                            }
                        }
                        for (i = begin + 1; i < end2; i++) {
                            s32 key;
                            Obj *v;
                            v = out[i];
                            if (v->mode == 0) {
                                key = v->depthA;
                            } else if (v->mode == 1) {
                                key = v->depthB;
                            } else if (v->mode == 2) {
                                key = v->depthC;
                            } else {
                                key = 0;
                            }

                            for (j = i - 1; j >= begin && GetKey(out[j]) > key; j--) {
                                out[j + 1] = out[j];
                            }
                            out[j + 1] = v;
                        }
                    }
                }
            }
            i0++;
            idx += 2;
        } while (i0 < n);
    }
    return ends[n - 1];
}
