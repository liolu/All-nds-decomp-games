/* compiler: 2.0/sp1p5 */
typedef struct V3 {
    int x;
    int y;
    int z;
} V3;
typedef struct E {
    unsigned char pad[0x804];
    int pl;
    int ph;
    unsigned int f0 : 1;
    unsigned int f1 : 1;
    unsigned int fhi : 30;
    int n;
    int pad2;
    int d;
    int idx;
} E;
typedef struct Rec {
    V3 v;
    unsigned char pad[0x510 - 12];
} Rec;
typedef struct Gl {
    int w0;
    Rec *base;
} Gl;
extern double _dflt(int);
extern void WorldMap_EvalSpline3D(int, int, E *, V3 *);
extern E data_ov111_020ed298[];
extern Gl data_ov111_020f13c0;

void WorldMap_UpdateActorPaths(void) {
    V3 v;
    int i;
    E *e;
    double lim;
    double q;
    e = data_ov111_020ed298;
    for (i = 0; i < 6; i++) {
        if (e->f0 != 0) {
            WorldMap_EvalSpline3D(e->pl, e->ph, e, &v);
            data_ov111_020f13c0.base[e->idx].v.x = v.x;
            data_ov111_020f13c0.base[e->idx].v.y = v.y;
            data_ov111_020f13c0.base[e->idx].v.z = v.z;
            lim                                  = _dflt(e->n - 1);
            q                                    = lim / _dflt(e->d);
            *(double *) &e->pl += q;
            if (*(double *) &e->pl > lim) {
                e->f1 = 0;
                e->f0 = 0;
            }
        }
        e++;
    }
}
