typedef struct VT {
    unsigned char pad[0x1C];
    void (*f1C)(void *);
} VT;
typedef struct Sub {
    VT *vt;
} Sub;
extern void *sWifiSystem;
void WifiSetupSystem_GetPlayerLanguage(void) {
    Sub *s = (Sub *) ((unsigned char *) ((unsigned int) sWifiSystem + 0x530) + 0x7000);

    s->vt->f1C(s);
}
