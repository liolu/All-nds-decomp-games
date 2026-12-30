/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov012_02207a28 -> func_ov012_021fcc8c */
/* func_ov012_02207a28: this-adjusting thunk (this -= 12) of the override func_ov012_021fcc8c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov012_021fcc8c(void);

struct ThunkB0_ov012_02207a28 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov012_02207a28 {
    virtual void Target();
};
struct Thunk_ov012_02207a28 : ThunkB0_ov012_02207a28, ThunkB1_ov012_02207a28 {
    virtual void Key();
    void Target();
};

void Thunk_ov012_02207a28::Key() {}
