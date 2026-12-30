typedef struct VT {
    unsigned char pad[0x30];
    void (*fn)(void *);
} VT;

extern void *sWifiSystem;

void WifiSetupSystem_GetAccessCount(void *unused) {
    unsigned char *profile = (unsigned char *) ((unsigned int) sWifiSystem + 0x530) + 0x7000;
    VT *vtable             = *(VT **) profile;

    vtable->fn(profile);
}
