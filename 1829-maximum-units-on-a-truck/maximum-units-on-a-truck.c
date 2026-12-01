int maximumUnits(int** boxTypes, int boxTypesSize, int* boxTypesColSize, int truckSize) {
    
    int i , j;
    int temp1, temp2;

    for(i = 0; i < boxTypesSize; i++)
    {
        for(j = 0; j < boxTypesSize - i -1; j++)
        {
            if(boxTypes[j][1] < boxTypes[j+1][1])
            {
                //swap number of boxes
                temp1 = boxTypes[j][0];
                boxTypes[j][0] = boxTypes[j+1][0];
                boxTypes[j+1][0] = temp1;

                //swap n=units per box
                temp2 = boxTypes[j][1];
                boxTypes[j][1] = boxTypes[j+1][1];
                boxTypes[j+1][1] = temp2;

            }
        }
    }

    int totalUnits = 0;

    for(i = 0; i < boxTypesSize; i++)
    {
        int boxes = boxTypes[i][0];
        int units = boxTypes[i][1];

        if(truckSize >= boxes)
        {
            totalUnits = totalUnits + (boxes*units);
            truckSize = truckSize - boxes;
        }
        else
        {
            totalUnits = totalUnits + (truckSize* units);
            break;
        }
    }

    return totalUnits;
}