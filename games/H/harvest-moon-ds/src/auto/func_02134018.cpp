/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct E {
    s32 key, v;
};
struct Less {
    s8 x;
};
struct VM;
extern "C" {
s32 func_02133f2c(VM *);
s32 func_02133f5c(VM *);
s32 func_02133fac(VM *);
s32 func_02133fec(VM *);
E *func_02134a48(E *, E *, const s32 *, Less);
extern s32 data_02194ed0[];
}
static inline E *lower(E *first, E *last, const s32 &key) {
    Less c;
    c.x = 0;
    return func_02134a48(first, last, &key, c);
}
struct Stack {
    s32 data[100];
    u32 sp;
    void push(const s32 &v) {
        if (sp < 100) {
            data[sp++] = v;
        }
    }
    s32 &top() {
        u32 n = sp - 1;
        return data[n];
    }
    void drop() {
        if (sp != 0) {
            sp--;
        }
    }
    s32 pop() {
        s32 v = top();
        drop();
        return v;
    }
};
struct VM {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3(s32);
    s32 f4;
    u8 *code;
    s32 pc;
    u8 pad10[0x24 - 0x10];
    s32 *tables;
    s32 pad28;
    Stack st;
    s32 vars[100];
};
extern "C" s32 func_02134018(VM *self) {
    switch (func_02133f2c(self)) {
        case 0: {
            self->pc++;
            break;
        }
        case 1: {
            s32 x         = self->st.pop();
            s32 &t        = self->st.top();
            s32 i         = t;
            t             = x;
            self->vars[i] = x;
            self->pc++;
            break;
        }
        case 2: {
            s32 x         = self->st.pop();
            s32 &t        = self->st.top();
            s32 i         = t;
            t             = self->vars[i] + x;
            self->vars[i] = t;
            self->pc++;
            break;
        }
        case 3: {
            s32 x         = self->st.pop();
            s32 &t        = self->st.top();
            s32 i         = t;
            t             = self->vars[i] - x;
            self->vars[i] = t;
            self->pc++;
            break;
        }
        case 4: {
            s32 x         = self->st.pop();
            s32 &t        = self->st.top();
            s32 i         = t;
            t             = self->vars[i] * x;
            self->vars[i] = t;
            self->pc++;
            break;
        }
        case 5: {
            s32 x  = self->st.pop();
            s32 &t = self->st.top();
            s32 i  = t;
            if (x == 0) {
                return -2;
            }
            self->vars[i] = t = self->vars[i] / x;
            self->pc++;
            break;
        }
        case 6: {
            s32 x  = self->st.pop();
            s32 &t = self->st.top();
            s32 i  = t;
            if (x == 0) {
                return -2;
            }
            self->vars[i] = t = self->vars[i] % x;
            self->pc++;
            break;
        }
        case 7: {
            s32 x = self->st.pop();
            self->st.top() += x;
            self->pc++;
            break;
        }
        case 8: {
            s32 x = self->st.pop();
            self->st.top() -= x;
            self->pc++;
            break;
        }
        case 9: {
            s32 x = self->st.pop();
            self->st.top() *= x;
            self->pc++;
            break;
        }
        case 10: {
            s32 x = self->st.pop();
            if (x == 0) {
                return -2;
            }
            self->st.top() /= x;
            self->pc++;
            break;
        }
        case 11: {
            s32 x = self->st.pop();
            if (x == 0) {
                return -2;
            }
            self->st.top() %= x;
            self->pc++;
            break;
        }
        case 12: {
            s32 x = self->st.top();
            self->st.drop();
            s32 r  = 0;
            s32 &t = self->st.top();
            if (t && x) {
                r = 1;
            }
            t = r;
            self->pc++;
            break;
        }
        case 13: {
            s32 x = self->st.top();
            self->st.drop();
            s32 r  = 1;
            s32 &t = self->st.top();
            if (!t && !x) {
                r = 0;
            }
            t = r;
            self->pc++;
            break;
        }
        case 14: {
            self->st.top()++;
            self->pc++;
            break;
        }
        case 15: {
            self->st.top()--;
            self->pc++;
            break;
        }
        case 16: {
            s32 &t = self->st.top();
            t      = -t;
            self->pc++;
            break;
        }
        case 17: {
            s32 &t = self->st.top();
            t      = !t;
            self->pc++;
            break;
        }
        case 19: {
            s32 i = func_02133f5c(self);
            self->st.push(self->vars[i]);
            self->pc += 5;
            break;
        }
        case 20: {
            s32 i         = func_02133f5c(self);
            self->vars[i] = self->st.top();
            self->st.pop();
            self->pc += 5;
            break;
        }
        case 21: {
            s32 x = self->st.top();
            self->st.push(x);
            self->pc++;
            break;
        }
        case 22: {
            self->st.pop();
            self->pc++;
            break;
        }
        case 23: {
            s32 v = func_02133f5c(self);
            self->st.push(v);
            self->pc += 5;
            break;
        }
        case 34: {
            s32 v = func_02133fac(self);
            self->st.push(v);
            self->pc += 3;
            break;
        }
        case 35: {
            s32 v = func_02133fec(self);
            self->st.push(v);
            self->pc += 2;
            break;
        }
        case 18: {
            s32 b = self->st.pop();
            s32 a = self->st.pop();
            if (a > b) {
                self->st.push(data_02194ed0[0]);
            } else if (a < b) {
                self->st.push(data_02194ed0[1]);
            } else {
                self->st.push(data_02194ed0[2]);
            }
            self->pc++;
            break;
        }
        case 24: {
            self->pc = func_02133f5c(self);
            break;
        }
        case 25: {
            s32 to = func_02133f5c(self);
            self->pc += 5;
            if (self->st.top() < 0) {
                self->pc = to;
            }
            self->st.pop();
            break;
        }
        case 26: {
            s32 to = func_02133f5c(self);
            self->pc += 5;
            if (self->st.top() <= 0) {
                self->pc = to;
            }
            self->st.pop();
            break;
        }
        case 27: {
            s32 to = func_02133f5c(self);
            self->pc += 5;
            if (self->st.top() == 0) {
                self->pc = to;
            }
            self->st.pop();
            break;
        }
        case 28: {
            s32 to = func_02133f5c(self);
            self->pc += 5;
            if (self->st.top() != 0) {
                self->pc = to;
            }
            self->st.pop();
            break;
        }
        case 29: {
            s32 to = func_02133f5c(self);
            self->pc += 5;
            if (self->st.top() >= 0) {
                self->pc = to;
            }
            self->st.pop();
            break;
        }
        case 30: {
            s32 to = func_02133f5c(self);
            self->pc += 5;
            if (self->st.top() > 0) {
                self->pc = to;
            }
            self->st.pop();
            break;
        }
        case 31: {
            self->pc = self->st.top();
            self->st.pop();
            break;
        }
        case 32: {
            self->f4 = 0;
            self->pc++;
            return 1;
        }
        case 33: {
            s32 i = func_02133f5c(self);
            self->pc += 5;
            return self->v3(i);
        }
        case 36: {
            s32 i    = func_02133f5c(self);
            s32 *t   = self->tables;
            s32 *e   = (s32 *) ((u8 *) t + t[i]);
            E *first = (E *) (e + 2);
            E *last  = first + *e;
            s32 key  = self->st.top();
            self->st.drop();
            E *p = lower(first, last, key);
            if (p != last && p->key == key) {
                self->pc = p->v;
            } else if (e[1] > 0) {
                self->pc = e[1];
            }
            break;
        }
        default:
            return -1;
    }
    return 0;
}
