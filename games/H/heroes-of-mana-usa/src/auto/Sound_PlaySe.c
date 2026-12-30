typedef struct {
    unsigned int a : 7;
    unsigned int e : 7;
    unsigned int p1 : 1;
    unsigned int c : 1;
    unsigned int p2 : 2;
    unsigned int b : 1;
    unsigned int r : 13;
} F;
typedef struct {
    int pad;
    unsigned char p2[0xa4];
    int cur;
    F f;
} G;
extern G *data_0203678c;
extern int NNS_SndArcPlayerStartSeqArc(void *, int, int);
extern void Sound_SetSeVolume(int, int);
void Sound_PlaySe(int v) {
    G *g = data_0203678c;
    if (g->f.b != 0) {
        return;
    }
    if (g == 0) {
        return;
    }
    if (g->f.c == 0 || g->cur == v) {
        return;
    }
    NNS_SndArcPlayerStartSeqArc((unsigned char *) g + 4, 0, v);
    Sound_SetSeVolume(data_0203678c->f.e, 1);
    data_0203678c->cur = v;
}
