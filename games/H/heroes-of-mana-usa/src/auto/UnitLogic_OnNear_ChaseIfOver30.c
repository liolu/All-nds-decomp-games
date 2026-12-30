typedef struct {
    char p[0x10];
    unsigned short a;
    unsigned short b;
} UnitStatus;
typedef struct {
    char p[0xe8];
    UnitStatus *s;
} O;
extern int _s32_div_f(int, int);
extern int distanceForBattle(void *, void *);
extern void changeOcc(int, void *, void *, int);
int UnitLogic_OnNear_ChaseIfOver30(O *o, void *p) {
    UnitStatus *s = o->s;
    if (_s32_div_f(s->a * 100, s->b) < 30) {
        return 0;
    }
    if (distanceForBattle(p, o) == 1) {
        changeOcc(3, o, p, 0);
        return 1;
    }
    changeOcc(2, o, p, 0);
    return 1;
}
