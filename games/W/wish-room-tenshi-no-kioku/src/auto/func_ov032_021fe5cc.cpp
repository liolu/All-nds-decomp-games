/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov032_021fe5cc -> func_ov032_021fcc3c */
/* func_ov032_021fe5cc: this-adjusting thunk (this -= 12) of the override func_ov032_021fcc3c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov032_021fcc3c(void);

struct ThunkB0_ov032_021fe5cc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov032_021fe5cc {
    virtual void Target();
};
struct Thunk_ov032_021fe5cc : ThunkB0_ov032_021fe5cc, ThunkB1_ov032_021fe5cc {
    virtual void Key();
    void Target();
};

void Thunk_ov032_021fe5cc::Key() {}
