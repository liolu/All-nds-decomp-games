/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov010_02201ed8 -> func_ov010_021fccdc */
/* func_ov010_02201ed8: this-adjusting thunk (this -= 12) of the override func_ov010_021fccdc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov010_021fccdc(void);

struct ThunkB0_ov010_02201ed8 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov010_02201ed8 {
    virtual void Target();
};
struct Thunk_ov010_02201ed8 : ThunkB0_ov010_02201ed8, ThunkB1_ov010_02201ed8 {
    virtual void Key();
    void Target();
};

void Thunk_ov010_02201ed8::Key() {}
