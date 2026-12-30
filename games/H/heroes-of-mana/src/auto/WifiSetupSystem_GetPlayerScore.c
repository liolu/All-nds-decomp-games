typedef struct VT {
    unsigned char pad[0x4c];
    void (*fn)(void *);
} VT;

extern void *sWifiSystem;

void WifiSetupSystem_GetPlayerScore(void *unused) {
    unsigned char *profile = (unsigned char *) ((unsigned int) sWifiSystem + 0x530) + 0x7000;
    VT *vtable             = *(VT **) profile;

    vtable->fn(profile);
}
