/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov043_02200c9c -> func_ov043_02200c04 */
/* func_ov043_02200c9c: this-adjusting thunk (this -= 680) of the override func_ov043_02200c04 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov043_02200c04(void);

struct ThunkB0_ov043_02200c9c {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov043_02200c9c {
    virtual void Target();
};
struct Thunk_ov043_02200c9c : ThunkB0_ov043_02200c9c, ThunkB1_ov043_02200c9c {
    virtual void Key();
    void Target();
};

void Thunk_ov043_02200c9c::Key() {}
