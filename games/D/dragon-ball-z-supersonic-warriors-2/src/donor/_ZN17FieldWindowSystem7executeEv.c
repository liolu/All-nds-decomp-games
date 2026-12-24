/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* DWCi_FOCUSlEnd from https://github.com/Project-Holon/aletheia src/game/ov016/focus.c (license: none (MIT = tooling only)),
 * reused by tools/donor_match.py */
struct MemFocus {
    void *cell[4];
};
typedef struct {
    void *cell[4];
} MemFocus;
extern void _ZN13FieldImageMap7cleanupEv(void **mem);
extern void _ZN6window13CommandWindow7executeEv(void);
extern void _ZN17FieldWindowSystem7executeEv(void);
extern struct MemFocus *func_0204d714;
void _ZN17FieldWindowSystem7executeEv(void) {
    _ZN6window13CommandWindow7executeEv();
    _ZN13FieldImageMap7cleanupEv((void **) &func_0204d714);
}
void _ZN6window13CommandWindow7executeEv(void);
