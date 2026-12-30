/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov043_02200c6c -> func_ov043_022000d4 */
/* func_ov043_02200c6c: this-adjusting thunk (this -= 12) of the override func_ov043_022000d4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov043_022000d4(void);

struct ThunkB0_ov043_02200c6c {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov043_02200c6c {
    virtual void Target();
};
struct Thunk_ov043_02200c6c : ThunkB0_ov043_02200c6c, ThunkB1_ov043_02200c6c {
    virtual void Key();
    void Target();
};

void Thunk_ov043_02200c6c::Key() {}
