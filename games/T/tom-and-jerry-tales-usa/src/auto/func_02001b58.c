typedef struct {
    int x, y, z;
} V3;
typedef struct {
    char pad0[0x74];
    int f74;
    int f78;
    char pad7c[4];
    char v80[12];
    char v8c[12];
    char pad98[0x2c];
    int fc4;
} Obj;
typedef struct {
    char pad[0x10];
    Obj *o;
} G;
extern G data_0206e9c8;
extern char *data_0206e9f4;
extern unsigned char data_02087168;
extern char data_020640dc[];
extern short data_02064320[];
int func_020306d4(int);
void func_0204b8f0(void *, void *, void *);
void func_0204b994(void *, void *, void *);
void func_0204bb90(int, void *, void *, void *);

void func_02001b58(void) {
    V3 a;
    V3 b;
    if (data_02087168 != 0) {
        if (func_020306d4(9) != 0) {
            data_0206e9c8.o->fc4 += 0x2D000;
            if (data_0206e9c8.o->fc4 >= 0x168000) {
                data_0206e9c8.o->fc4 = 0;
            }
        } else if (func_020306d4(8) != 0) {
            data_0206e9c8.o->fc4 -= 0x2D000;
            if (data_0206e9c8.o->fc4 < 0) {
                data_0206e9c8.o->fc4 = 0x13B000;
            }
        }
        {
            int x, h, idx;
            x   = data_0206e9c8.o->fc4;
            h   = (int) (((long long) x * 0xB60B60B60BLL + 0x80000000000LL) >> 32);
            idx = (int) ((unsigned) (h << 4) >> 16) >> 4;
            idx = idx * 2;
            a.x = data_02064320[idx];
            a.y = 0;
            a.z = data_02064320[idx + 1];
        }
    } else {
        a = *(V3 *) (data_0206e9f4 + 0x94);
    }
    func_0204b994(&a, data_020640dc, &b);
    func_0204b994(&b, &a, data_0206e9c8.o->v8c);
    func_0204b8f0(data_0206e9f4 + 0xAC, &a, data_0206e9c8.o->v80);
    func_0204b8f0(data_0206e9c8.o->v80, &a, data_0206e9c8.o->v80);
    func_0204bb90(-0x4D9F, &a, data_0206e9c8.o->v80, &data_0206e9c8.o->f74);
    data_0206e9c8.o->f78 = *(int *) (data_0206e9f4 + 0xC8) + 0x3800;
}
