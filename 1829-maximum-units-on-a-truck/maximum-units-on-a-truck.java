class Solution {
    public int maximumUnits(int[][] boxTypes, int truckSize) {

        // Sort by units per box in descending order
        Arrays.sort(boxTypes ,(a,b) -> b[1]-a[1]);

        int totalUnits = 0;

        for(int i= 0; i < boxTypes.length; i++)
        {
            int boxes = boxTypes[i][0];
            int units = boxTypes[i][1];

            if(truckSize >= boxes)
            {
                totalUnits = totalUnits + (boxes * units);
                truckSize = truckSize - boxes;
            }
            else
            {
                totalUnits = totalUnits + truckSize * units;
                break;
            }
        }

        return totalUnits;
        
    }
}