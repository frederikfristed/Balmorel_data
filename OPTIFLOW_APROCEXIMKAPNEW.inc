SET APROCEXIMKAPNEW(YYY,IAAAE,IAAAI,PROC)     'Areas for possible location of new ProcExim or capacity expansion of existing ProcExim'                                                          
                                                                                                                                                                                                
/                                                                                                                                                                                               
*OBS FF                                                                                                                                                                                         
***CO2 pipelines                                                                                                                                                                                
2020                                                                                                                                   .    DK1_Large .    DK2_Large .    Transport_Pipeline_CO2
2025                                                                                                                                   .    DK1_Large .    DK2_Large .    Transport_Pipeline_CO2
2030                                                                                                                                   .    DK1_Large .    DK2_Large .    Transport_Pipeline_CO2
2035                                                                                                                                   .    DK1_Large .    DK2_Large .    Transport_Pipeline_CO2
2040                                                                                                                                   .    DK1_Large .    DK2_Large .    Transport_Pipeline_CO2
2045                                                                                                                                   .    DK1_Large .    DK2_Large .    Transport_Pipeline_CO2
2050                                                                                                                                   .    DK1_Large .    DK2_Large .    Transport_Pipeline_CO2
/                                                                                                                                                                                               
;                                                                                                                                                                                               
APROCEXIMKAPNEW(Y,IAAAE,IAAAI,PROC)$(ITRANSFROMTOPROC(PROC,IAAAE,IAAAI))=APROCEXIMKAPNEW(Y,'DK1_Large','DK2_Large',PROC);                                                                       
* No new shore-to-storage trunk in 2035 (a link between an offshore storage area and an area of the same region):
* the trunk is existing capacity in OPTIFLOW_PROCEXIMKAPFX. Cross-border links to offshore storage can be built in 2035.
APROCEXIMKAPNEW('2035',IAAAE,IAAAI,'Transport_Pipeline_CO2')$((AAAOPTIFLOW_Offshore(IAAAE) OR AAAOPTIFLOW_Offshore(IAAAI))
  AND SUM(IRRRE$(RRRAAA(IRRRE,IAAAE) AND RRRAAA(IRRRE,IAAAI)), 1)) = NO;
