/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov034_02205640 -> func_ov034_021fcc58 */
/* func_ov034_02205640: this-adjusting thunk (this -= 12) of the override func_ov034_021fcc58 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov034_021fcc58(void);

struct ThunkB0_ov034_02205640 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov034_02205640 {
    virtual void Target();
};
struct Thunk_ov034_02205640 : ThunkB0_ov034_02205640, ThunkB1_ov034_02205640 {
    virtual void Key();
    void Target();
};

void Thunk_ov034_02205640::Key() {}
