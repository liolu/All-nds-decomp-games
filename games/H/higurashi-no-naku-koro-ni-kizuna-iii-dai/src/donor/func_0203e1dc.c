/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* getDevName from https://github.com/Yotona/twewy libs/cri/src/cri_cvfs.c (license: CC0-1.0), reused by tools/donor_match.py
 */
typedef unsigned long size_t;
extern size_t func_02011dd8(const char *str);
extern void func_0203deb8(char *str);
extern void func_0203e1dc(char *filename, char *device_name, const char *full_path);
void func_0203deb8(char *str);
void func_0203e1dc(char *filename, char *device_name, const char *full_path) {
    if (full_path == 0) {
        return;
    }

    int i;
    for (i = 0; i < 297; i++) {
        if (full_path[i] == ':' || full_path[i] == '\0') {
            break;
        }
        filename[i] = full_path[i];
    }

    if (full_path[i] == '\0') {
        filename[i] = '\0';
        func_0200e7ec(device_name, filename, func_02011dd8(filename) + 1);
        filename[0] = '\0';
        return;
    }

    filename[i] = '\0';
    i += 1;

    if (i == 2) {
        filename[0] = '\0';
        i           = 0;
    }

    int j = i;

    for (j = i; j < 297; j++) {
        if (full_path[j] == '\0') {
            break;
        }
        device_name[j - i] = full_path[j];
    }

    device_name[j - i] = '\0';
    func_0203deb8(filename);
}
