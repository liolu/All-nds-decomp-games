typedef int s32;
extern s32 SBRefStr(s32 a, s32 b);
extern void TableEnter(s32 a, s32 *p);
void SBServerAddKeyValue(s32 *o, s32 x, s32 y) {
    s32 s[3];
    s[0] = SBRefStr(0, x);
    s[1] = SBRefStr(0, y);
    TableEnter(o[6], s);
}
