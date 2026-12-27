/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

struct Vec {
    int x;
    int y;
    int z;

    Vec(int ax, int ay, int az) {
        x = ax;
        y = ay;
        z = az;
    }
    void Sub(const Vec &o) {
        x -= o.x;
        y -= o.y;
        z -= o.z;
    }
};

struct Mtx44 {
    int m[4][4];

    Mtx44() {}
};

struct Mtx43 {
    int m[3][4];

    Mtx43(const Mtx44 &src) {
        const int *s = (const int *) &src;
        int *d       = (int *) this;
        d[0]         = s[0];
        d[1]         = s[1];
        d[2]         = s[2];
        d[3]         = s[3];
        d[4]         = s[4];
        d[5]         = s[5];
        d[6]         = s[6];
        d[7]         = s[7];
        d[8]         = s[8];
        d[9]         = s[9];
        d[10]        = s[10];
        d[11]        = s[11];
    }
    void Copy(const Mtx43 &src) {
        const int *s = (const int *) &src;
        int *d       = (int *) this;
        d[0]         = s[0];
        d[1]         = s[1];
        d[2]         = s[2];
        d[3]         = s[3];
        d[4]         = s[4];
        d[5]         = s[5];
        d[6]         = s[6];
        d[7]         = s[7];
        d[8]         = s[8];
        d[9]         = s[9];
        d[10]        = s[10];
        d[11]        = s[11];
    }
};

/* scene node with a cached world matrix; unk_F4 is the node it looks at */
struct Node {
    virtual int v00();
    virtual int v04();
    virtual int v08();
    virtual int v0C();
    virtual int v10();
    virtual int v14();
    virtual int v18();
    virtual int v1C();
    virtual int v20();
    virtual int v24();
    virtual int v28();
    virtual int v2C();
    virtual int v30();
    virtual int v34();
    virtual int v38();
    virtual int v3C();
    virtual int v40();
    virtual int v44();
    virtual int v48();
    virtual int v4C();
    virtual int v50();
    virtual int v54();
    virtual int v58();
    virtual int v5C();
    virtual int v60();
    virtual int v64();
    virtual int v68();
    virtual int v6C();
    virtual int v70();
    virtual int v74();
    virtual int v78();
    virtual int v7C();
    u8 unk_04[0x40];
    Mtx43 unk_44;
    u8 unk_74[0x64];
    Node *unk_D8;
    u8 unk_DC[9];
    u8 unk_E5_0 : 1;
    u8 unk_E5_1 : 1;
    u8 unk_E5_2 : 1;
    u8 unk_E5_3 : 1;
    u8 unk_E5_4 : 1;
    u8 unk_E6[2];
    Vec unk_E8;
    Node *unk_F4;
    u16 unk_F8;

    void SetMtx(const Mtx43 &m);
};

extern "C" {
int func_ov000_01ff8e2c(Node *self);
void func_0204cde4(Mtx44 *out, Vec *pos, Vec *dir, Vec *up, int roll);
void func_0205dde0(Node *self);
int func_02055bc4(Node *self);
}

inline void Node::SetMtx(const Mtx43 &m) {
    unk_44.Copy(m);
    unk_E5_0 = 0;
    unk_E5_1 = 0;
    unk_E5_3 = 0;
    unk_E5_4 = 0;
    if (unk_D8 != NULL) {
        func_0205dde0(this);
    }
    unk_E5_0 = 1;
    unk_E5_1 = 0;
    unk_E5_3 = 0;
    unk_E5_4 = 0;
}

int func_02055bc4(Node *self) {
    if (self->unk_F4 != NULL) {
        if (!self->unk_F4->unk_E5_0) {
            self->unk_F4->v7C();
        }
        func_ov000_01ff8e2c(self);

        Vec dir(self->unk_F4->unk_44.m[0][3], self->unk_F4->unk_44.m[1][3], self->unk_F4->unk_44.m[2][3]);
        Vec pos(self->unk_44.m[0][3], self->unk_44.m[1][3], self->unk_44.m[2][3]);
        Mtx44 look;
        dir.Sub(pos);
        func_0204cde4(&look, &pos, &dir, &self->unk_E8, self->unk_F8);
        self->SetMtx(Mtx43(look));
        self->unk_E5_2 = 1;
        self->unk_E5_0 = 0;
        return 1;
    }
    return func_ov000_01ff8e2c(self);
}
