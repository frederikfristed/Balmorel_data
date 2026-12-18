PARAMETER XH2KFX(YYY,IRRRE,IRRRI) "Hydrogen transmission capacity, projects at FID or under construction on both sides as of 18 Dec 2026 (MW)"

/
2035   . DE4-S      . FR         150.0
2035   . FR         . DE4-S      150.0
/;

* XH2KFX is read per year and does not carry forward.
XH2KFX(YYY,IRRRE,IRRRI)$(YYY.VAL GT 2035) = XH2KFX('2035',IRRRE,IRRRI);
